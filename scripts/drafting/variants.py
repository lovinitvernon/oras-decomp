"""Many wordings of one function at once: how a draft writes them, and how they are compiled. Not a command.

In a draft (any place, also in the helpers above the function):

  {{a||b||c}}          one of these texts; they may hold more of the same
  {{name: a||b}}       every place with the same name takes the same number: a helper and its call
  {{x = 1;; y = 2}}    these statements in every order
  {{name: a,, b}}      these parameters in every order, together with the other places named so

In such a text write OR for ||, and } } where the code closes two blocks at once. And everywhere in a draft:

  F_B387C  D_10AA50  S_36130C    f_<Module>_000B387C, data_<Module>_0010AA50, sub_0036130C
  SELF                           the function's own name
  //= SHORT => text              a line of its own: SHORT stands for this text from here on
"""
import functools
import itertools
import random
import re

import clean_source
import common
import match

SEPARATORS = ("||", ";;", ",,")


def _find(text, at):
    """(start, end, parts, separator) of the next group at or after `at`; None when there is none."""
    while (start := text.find("{{", at)) >= 0:
        depth, i, last, parts, sep = 0, start, start + 2, [], None
        while i < len(text):
            two = text[i:i + 2]
            if two == "{{":
                depth += 1
                i += 2
            elif two == "}}" and len(re.match(r"\}+", text[i:])[0]) % 2:
                i += 1                    # the first of three closes a block of the code itself
            elif two == "}}":
                depth -= 1
                if depth == 0:
                    break
                i += 2
            elif depth == 1 and two in SEPARATORS and sep in (None, two):
                sep = two
                parts.append(text[last:i])
                i += 2
                last = i
            else:
                i += 1
        if i < len(text) and sep:
            return start, i + 2, parts + [text[last:i]], sep
        at = start + 2                    # two ordinary braces
    return None


def _name(parts):
    m = re.match(r"\s*(\w+):(?!:)\s?", parts[0])
    return (m[1], [parts[0][m.end():]] + parts[1:]) if m else (None, parts)


class Template:
    """a text with choices. axes: {name: how many there are}; fill(choice) gives the text."""

    def __init__(self, text):
        self.text, self.axes = text, {}
        self._walk(text)

    def _walk(self, text):
        at = 0
        while found := _find(text, at):
            start, at, parts, sep = found
            name, parts = _name(parts)
            many = len(parts) if sep == "||" else len(list(itertools.permutations(parts)))
            name = name or f"#{len(self.axes)}"
            if self.axes.setdefault(name, many) != many:
                raise SystemExit(f"the places named {name} do not have the same number of choices")
            for part in parts:
                self._walk(part)

    def __len__(self):
        out = 1
        for many in self.axes.values():
            out *= many
        return out

    def fill(self, choice):
        self._chosen, self._seen = dict(zip(self.axes, choice)), {}
        return self._fill(self.text)

    def _fill(self, text):
        out, at = [], 0
        while found := _find(text, at):
            start, end, parts, sep = found
            out.append(text[at:start])
            name, parts = _name(parts)
            if name is None:           # numbered in the order of _walk: outside before inside
                name = f"#{len(self._seen)}"
            self._seen.setdefault(name, 1)
            filled = [self._fill(p) for p in parts]
            pick = self._chosen[name]
            if sep == "||":
                out.append(re.sub(r"\bOR\b", "||", filled[pick]))
            else:
                order = list(itertools.permutations(x.strip() for x in filled))[pick]
                out.append(", ".join(order) if sep == ",," else " ".join(x.rstrip(";") + ";" for x in order))
            at = end
        return "".join(out) + text[at:]

    def choices(self):
        return list(itertools.product(*(range(n) for n in self.axes.values())))


def shorten(text, place, name):
    """the short names of a draft written out."""
    module, _ = common.split(place)
    for m in list(re.finditer(r"^//= (\S+) => (.*)\n", text, re.M)):
        head = text[:m.start()] if m[0] in text else text
        rest = text[len(head):].replace(m[0], "", 1)
        text = head + re.sub(r"(?<!\w)" + re.escape(m[1]) + (r"(?!\w)" if m[1][-1].isalnum() else ""), lambda _: m[2], rest)
    unit = "" if module == "code.bin" else module + "_"
    text = re.sub(r"\bF_([0-9A-F]{3,8})\b", lambda m: ("f_" + unit if unit else "sub_") + m[1].zfill(8), text)
    text = re.sub(r"\bD_([0-9A-F]{3,8})\b", lambda m: "data_" + unit + m[1].zfill(8), text)
    text = re.sub(r"\bS_([0-9A-F]{3,8})\b", lambda m: "sub_" + m[1].zfill(8), text)
    return re.sub(r"\bSELF\b", name, text)


def climb(sizes, score, tries=200, starts=1, seed=1, good=(0, 0)):
    """looks for the best choice where there are too many to try all: changes one place at a time,
    then a few at once, from the best so far. score: [choices] -> [keys], smaller is better."""
    rng, seen, best = random.Random(seed), {}, None

    def ask(wanted):
        new = [c for c in dict.fromkeys(wanted) if c not in seen][:max(0, tries - len(seen))]
        if new:
            seen.update(zip(new, score(new)))
        return bool(new)

    for start in range(starts):
        now = tuple(0 if start == 0 else rng.randrange(n) for n in sizes)
        ask([now])
        while now in seen and len(seen) < tries:
            near = [now[:k] + (j,) + now[k + 1:] for k, n in enumerate(sizes) for j in range(n)]
            asked = ask(near)
            if len(sizes) > 1:
                for _ in range(20):
                    c = list(now)
                    for k in rng.sample(range(len(sizes)), min(len(sizes), rng.choice((2, 2, 3)))):
                        c[k] = rng.randrange(sizes[k])
                    near.append(tuple(c))
                asked = ask(near) or asked
            top = min((c for c in near + [now] if c in seen), key=lambda c: (seen[c], c != now))
            if seen[top] <= good or (top == now and not asked):
                now = top
                break
            if seen[top] >= seen[now] and not asked:
                break
            now = top
        if seen and (best is None or min(seen.values()) < seen[best]):
            best = min(seen, key=lambda c: seen[c])
        if best and seen[best] <= good:
            break
    return best, seen


# --- compiling --------------------------------------------------------------------------------

def pieces(before, own):
    """(fixed top, [what may change: the static helpers this function uses, then its own text])."""
    helpers, kept = [], before
    kind = clean_source.KINDS[0]
    need = own
    while True:
        found = next((m for m in kind.finditer(kept) if clean_source.used(m["name"], need)), None)
        if not found:
            return kept, helpers + [own]
        helpers.insert(0, found[0].rstrip("\n") + "\n\n")
        need += found[0]
        kept = kept[:found.start()] + kept[found.end():]
def _renamed(own, name, number):
    """the function and the static functions in its text with a name of their own, or None when they
    cannot stand beside other wordings in one file (a type of its own, a name the text has not, a
    function inside a namespace)."""
    if own.count("{") != own.count("}") or re.search(r"^(?:struct|class|union|enum|typedef|namespace|template|#)", own, re.M) or not re.search(rf"\b{re.escape(name)}\(", own):
        return None
    mine = {name, *re.findall(r"^static [^\n;=]*?(\w+)\([^\n]*\{", own, re.M)}
    return re.sub(r"\b(" + "|".join(map(re.escape, mine)) + r")(?=\()", rf"\1_v{number}", own)


@functools.lru_cache(maxsize=None)
def header_helpers(includes):
    """the static and inline functions of the project's headers that these #include lines bring in."""
    out, seen, todo = set(), set(), list(re.findall(r'"([^"]+)"', includes))
    while todo:
        path = common.ROOT / "include" / todo.pop()
        if path in seen or not path.is_file():
            continue
        seen.add(path)
        text = path.read_text(encoding="utf-8", errors="replace")
        out.update(re.findall(r"^(?:static|inline) [^\n;=]*?(\w+)\([^;{]*\{", text, re.M))
        todo += re.findall(r'^\s*#\s*include\s*"([^"]+)"', text, re.M)
    return frozenset(out)


def compile_all(game, name, sources, flags, work):
    """[(before, own text)] -> [Result or None]: compiled together where that is possible, since
    starting the compiler costs more than a function does. None: does not compile."""
    out, together, alone = [None] * len(sources), {}, []
    for i, (before, own) in enumerate(sources):
        # each wording brings its own helpers: armcc puts a helper in place when it has one caller,
        # and calls it when it has many. One from a header cannot be brought: then each is compiled alone
        before, parts = pieces(before, own)
        shared = header_helpers("\n".join(re.findall(r"^\s*#\s*include[^\n]*", before, re.M)))
        text = None if shared & set(re.findall(r"\w+(?=\()", "".join(parts))) else _renamed("".join(parts), name, i)
        together.setdefault(before, []).append((i, text)) if text else alone.append(i)
    unit, obj = work / "unit.cpp", work / "unit.o"
    for before, items in together.items():
        items = dict(items)
        while len(items) > 1:
            text, lines = before.rstrip("\n") + "\n", []
            for i, own in items.items():
                first = text.count("\n")
                text += own.rstrip("\n") + "\n"
                lines.append((first, text.count("\n"), i))
            unit.write_text(text, encoding="utf-8", newline="\n")
            ok, log = match.compile_source(unit, *flags, obj)
            if ok:
                made = match.Object(obj)
                for i in items:
                    out[i] = common.measure(game, made, f"{name}_v{i}", text=False)
                items = {}
                break
            bad = {i for n in re.findall(r"line (\d+):\s+Error", log) for a, b, i in lines if a < int(n) <= b}
            if not bad:
                break
            alone += sorted(bad)
            items = {i: t for i, t in items.items() if i not in bad}
        alone += items
    for i in alone:
        before, own = sources[i]
        out[i] = compile_one(game, name, common.source(game.place, name, "", before, own), flags, work)[0]
    return out


def compile_one(game, name, text, flags, work):
    """(Result or None, what the compiler said) of one source."""
    # the compiler names what sets up a file's data after the file
    unit, obj = work / (common.symbol(game.place) + ".cpp"), work / "one.o"
    unit.write_text(text, encoding="utf-8", newline="\n")
    ok, log = match.compile_source(unit, *flags, obj)
    if not ok:
        return None, log
    try:
        return common.measure(game, match.Object(obj), name), log
    except SystemExit as e:
        return None, str(e)
