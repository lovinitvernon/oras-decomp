"""who should take a function, and in what order: the claim server's task allocation.

every open function gets a *route*, the cheapest kind of solver that can still match it with
full verification (scripts/foundation.md § Who does what, and FNVDecomp's size lanes):

    automation   its closest recorded attempt differs by a word or two: the permuter or a
                 template takes it (scripts/runner.py), not a person
    local        up to LOCAL_MAX bytes: a local model (measured: it matched nothing above 12 B)
    economical   up to ECONOMICAL_MAX bytes, or up to LEAD_MAX with a matched lead: an
                 inexpensive model
    advanced     the rest, and one that failed for others: a top model, and shared
                 architecture work (classes, headers)

the lanes are those of docs/findings/platform-roadmap.md (R1: Pattern, Local AI, Standard,
Advanced). a *lead* is a matched function that shows the shape: one with the same code once
addresses are masked (`same_code`), or the same virtual slot in the class's family
(`same_slot`). failures make a function dearer: a function on which
ESCALATE_AFTER submissions failed moves up one route, and a whole route and size band whose
success rate stays under LOW_RATE over MIN_SAMPLES submissions moves up for everyone.

the order inside a route (score()): identical-code leads first, then same-slot leads, then a
class that already has matches, then open functions that share this one's code (one match
unlocks them all), smaller first, failures last.

it also reads blockers out of compiler errors: the same missing class, member or conflicting
type that stops several functions is one piece of shared work (blockers()).

nothing here reads the game: it uses sizes, names, the ledger and the two derived facts the
packet context already has (server/context.py).
"""
import re
from collections import Counter, defaultdict

ROUTES = ("automation", "local", "economical", "advanced")
LOCAL_MAX = 16              # bytes: the local model matched nothing above 12 B (foundation.md § Local model)
ECONOMICAL_MAX = 128        # scripts match 10 % at 65-128 B and 2 of 583 at 129-256 B (platform-roadmap.md)
LEAD_MAX = 256              # a matched lead brings a function up to this size into `economical`
NEAR_MISS = 2               # words differing in the closest attempt: the permuter's work
ESCALATE_AFTER = 3          # failed submissions at one function
MIN_SAMPLES, LOW_RATE = 20, 0.05


def base_route(size, lead=False, near=None):
    if near is not None and near <= NEAR_MISS:
        return "automation"
    if size <= LOCAL_MAX:
        return "local"
    if size <= ECONOMICAL_MAX or (lead and size <= LEAD_MAX):
        return "economical"
    return "advanced"


def up(route, steps=1):
    return ROUTES[min(len(ROUTES) - 1, ROUTES.index(route) + steps)]


class Router:
    """routes and order for the open functions of a Work. leads: a function of a <where> giving
    Context.leads()'s dict (or None: sizes only). near: {where: words differing in its closest
    attempt} from the attempts store, on the verify host."""

    def __init__(self, work, leads=None, near=None):
        self.work, self.near = work, near or {}
        self.facts = {}
        for where, row in work.open.items():
            f = (leads(where) if leads else None) or {}
            lead = bool(f.get("same_code") or f.get("same_slot"))
            self.facts[where] = {"lead": lead, "same_code": bool(f.get("same_code")),
                                 "same_slot": bool(f.get("same_slot")), "class_matched": bool(f.get("same_class")),
                                 "open_twins": f.get("open_twins") or [],
                                 "route": base_route(row["size"], lead, self.near.get(where))}

    # what the store knows: failures per function, success per route and band

    @staticmethod
    def failures(store):
        return {r[0]: r[1] for r in store.all(
            "SELECT place, COUNT(*) FROM submissions WHERE status IN ('differ', 'hack', 'match?', 'error') "
            "AND practice = 0 GROUP BY place")}

    @staticmethod
    def rates(store):
        """{(route, band): (submissions, matches)} of the submissions that recorded a route."""
        out = {}
        for r in store.all("SELECT route, band, COUNT(*), SUM(status = 'match') FROM submissions "
                           "WHERE route IS NOT NULL AND practice = 0 AND status NOT IN ('queued', 'refused') "
                           "GROUP BY route, band"):
            out[(r[0], r[1])] = (r[2], r[3] or 0)
        return out

    def route(self, where, failures=None, rates=None):
        """(route, why): the base route, moved up for this function's failures and for a route
        and band that keep failing."""
        f, row = self.facts[where], self.work.open[where]
        route, why = f["route"], []
        if route == "automation":
            why.append(f"its closest attempt differs by {self.near.get(where)} words")
        else:
            why.append(f"{row['size']} B" + (", with a matched lead" if f["lead"] else ""))
        n = (failures or {}).get(where, 0)
        if n >= ESCALATE_AFTER and route != "advanced":
            route = up(route)
            why.append(f"{n} failed submissions")
        tried, ok = (rates or {}).get((route, row["band"]), (0, 0))
        if tried >= MIN_SAMPLES and ok / tried < LOW_RATE and route not in ("automation", "advanced"):
            why.append(f"{route} matched {ok} of {tried} in band {row['band']}")
            route = up(route)
        return route, "; ".join(why)

    def score(self, where, failures=None):
        f, row = self.facts[where], self.work.open[where]
        s = 100 * f["same_code"] + 60 * f["same_slot"] + 25 * f["class_matched"]
        s += 10 * min(5, len(f["open_twins"]))
        s -= 20 * (failures or {}).get(where, 0)
        return s - row["size"] / 64

    def explain(self, where, failures=None, rates=None):
        if where not in self.facts:
            return None
        f = self.facts[where]
        route, why = self.route(where, failures, rates)
        return {"route": route, "why": why, "score": round(self.score(where, failures), 1),
                "leads": [k for k in ("same_code", "same_slot") if f[k]],
                "open_twins": len(f["open_twins"])}

    def pick(self, candidates, route=None, failures=None, rates=None, busy=frozenset()):
        """candidates (open <where>s) in claim order; with route, only that route's, and without one
        every route but `automation` (the scripts' work: asked for by name only). busy: <where>s
        someone else works on, whose open twins are left alone so two people never solve one shape."""
        blocked = set()
        for w in busy:
            blocked.update(self.facts.get(w, {}).get("open_twins", []))
        out = []
        for w in candidates:
            if w not in self.facts or w in blocked:
                continue
            r = self.route(w, failures, rates)[0]
            if (route and r != route) or (not route and r == "automation"):
                continue
            out.append(w)
        out.sort(key=lambda w: (-self.score(w, failures), w))
        return out

    def breakdown(self, failures=None, rates=None, taken=frozenset()):
        """open functions by route and band: the complexity table of the dashboard."""
        table = defaultdict(lambda: {"functions": 0, "bytes": 0, "free": 0, "with_lead": 0})
        for w, row in self.work.open.items():
            cell = table[(self.route(w, failures, rates)[0], row["band"])]
            cell["functions"] += 1
            cell["bytes"] += row["size"]
            cell["free"] += w not in taken
            cell["with_lead"] += self.facts[w]["lead"]
        return [{"route": r, "band": b, **v} for (r, b), v in
                sorted(table.items(), key=lambda kv: (ROUTES.index(kv[0][0]), kv[0][1]))]


# blockers: what several functions' compiler errors have in common. the kinds are the
# roadmap's one classifier (platform-roadmap.md R2); `has already been defined` (#302) and a
# redeclared member (#403) are what a batch tool did to itself, a tool defect, never a blocker

ERRORS = [   # (the compiler's error number, kind, how to name what is missing)
    ("1046", "missing class", re.compile(r'namespace "([\w:]+)" has no member class "(\w+)"'), "{0}::{1}"),
    ("70", "missing class", re.compile(r'incomplete type "([\w:]+)"'), "{0}"),
    ("135", "missing field", re.compile(r'class "([\w:<>, ]+)" has no member "(\w+)"'), "{0}::{1}"),
    ("256", "incorrect declaration", re.compile(r'redeclaration of type name "([\w:]+)"'), "{0}"),
    ("441", "incorrect declaration", re.compile(r'class template "([\w:]+)" is missing'), "{0}"),
    ("20", "unresolved dependency", re.compile(r'identifier "(\w+)" is undefined'), "{0}"),
]
NUMBER = re.compile(r"#(\d+)-?D?:")
LOCAL_NAME = re.compile(r"^(?:v\d+|r\d+|t\d+|sp|lr|pc|a\d|i|j|k|n|p|x|y)$")   # a source's own locals and typedefs


def blocker_of(note):
    """(kind, entity) a compiler error names, or None. ignores what one batch did to itself
    (#302 already defined, #403 redeclared member) and a source's own locals."""
    if not note:
        return None
    m = NUMBER.search(note)
    if m and m.group(1) in ("302", "403"):
        return None
    for number, kind, rx, fmt in ERRORS:
        if m and m.group(1) != number:
            continue
        e = rx.search(note)
        if e:
            name = fmt.format(*e.groups())
            if kind == "unresolved dependency" and LOCAL_NAME.match(name):
                return None
            return kind, name
    return None


def blockers(notes, least=2, limit=50, sizes=None):
    """notes: (function, compiler note) pairs from every attempt. what stops at least `least`
    different functions: kind, entity, functions, attempts, and with sizes ({where: bytes} of
    the open functions) open_functions and open_bytes, the bytes it holds back, which rank it."""
    funcs, tries = defaultdict(set), Counter()
    for func, note in notes:
        b = blocker_of(note)
        if b:
            funcs[b].add(func)
            tries[b] += 1
    sizes = sizes or {}
    rows = []
    for (k, e), fs in funcs.items():
        if len(fs) < least:
            continue
        held = sorted(f for f in fs if f in sizes)
        rows.append({"kind": k, "entity": e, "functions": len(fs), "attempts": tries[(k, e)],
                     "open_functions": len(held), "open_bytes": sum(sizes[f] for f in held),
                     "open_examples": held[:5]})
    rows.sort(key=lambda r: (-r["open_bytes"], -r["functions"], r["entity"]))
    return rows[:limit]
