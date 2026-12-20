"""what a packet says of a function beyond its address and size, so an agent starts with the
class, its neighbours and sources that already match instead of with nothing.

from the repository's own files (config/<main>/*.csv, include/, src/), which are public:

    class        its class, bases, virtual slot, constructor or destructor kind, known fields
    header       the class's header in include/, when there is one
    same_slot    matched sources of the same virtual slot in the class's family (the best lead)
    same_class   matched sources of the same class
    neighbours   the functions before and after it, and their sources when matched
    name_bounds  the names its own name sorts between (tools/bounds.py)

and, only where the game is (the verify host), two facts worked out from the host's copy.
they are names and addresses, never code:

    calls        the functions it calls: name, declaration, source when matched
    same_code    matched functions whose code is the same once addresses are masked
                 (build/dupes.json, written by scripts/dupes.py)

`python -m server serve --no-derived` leaves those two out. every packet is checked for
text that looks like the game's instructions before it is sent (problems()).
"""
import csv
import json
import re
from collections import defaultdict
from pathlib import Path

SOURCE_CHARS = 6000         # of one source shown in full
HEADER_CHARS = 8000
PACKET_CHARS = 48000        # of a whole context: the least useful parts are cut first
ADDRESS = re.compile(r"([\w.]+):([0-9A-F]{8})")
# a line of a listing, in a comment or not: an address, then an instruction word, or a mnemonic with registers
LISTING = re.compile(r"(?im)^[\s/*#;]*(?:0x)?[0-9a-f]{6,8}:?\s+(?:[0-9a-f]{8}\b|(?:[0-9a-f]{2}\s){4})"
                     r"|^[\s/*#;]*(?:push|pop|ldr|str|mov|bl|bx|add|sub|cmp|vldr|vstr)\w*\s+\{?(?:r\d+|sp|lr|pc|s\d+|d\d+)\b[,}]")


def problems(text):
    """lines of a packet that look like disassembly; [] when it is clean."""
    return [m.group(0).strip()[:60] for m in LISTING.finditer(text)]


def split(where):
    module, _, addr = where.rpartition(":")
    return module or "code.bin", int(addr, 16)


def spell(module, start):
    return f"0x{start:08X}" if module == "code.bin" else f"{module}:0x{start:08X}"


def read(path):
    if not Path(path).exists():
        return []
    with open(path, encoding="utf-8", newline="") as f:
        return list(csv.DictReader(f))


class Context:
    def __init__(self, root, config_dir, image=None, dupes=None):
        """image: a function of a module's name that gives its words (config.Image), or None
        where there is no game. dupes: the path of scripts/dupes.py's output, or None."""
        self.root, self.image, self._images, self._families = Path(root), image, {}, {}
        cfg = Path(config_dir)
        self.rows, self.order = {}, defaultdict(list)
        for r in read(cfg / "functions.csv"):
            key = (r["module"], int(r["start"], 16))
            self.rows[key] = r
            self.order[r["module"]].append(key[1])
        for starts in self.order.values():
            starts.sort()
        self.matched = {}                               # (module, start): (symbol, source)
        for r in read(cfg / "matched.csv"):
            self.matched[split(r["where"])] = (r["symbol"], r["source"])
        self.bases, self.derived = defaultdict(list), defaultdict(list)
        for r in read(cfg / "classes.csv"):
            for b in r["bases"].split():
                name = b.rsplit(":", 1)[0]
                if name not in self.bases[r["class"]]:
                    self.bases[r["class"]].append(name)
                    self.derived[name].append(r["class"])
        self.structor = {(r["module"], int(r["function"], 16)): r["kind"] for r in read(cfg / "ctors.csv")}
        self.fields = defaultdict(list)
        for r in read(cfg / "fields.csv"):
            self.fields[r["class"]].append(r)
        self.bounds = {(r["module"], int(r["start"], 16)): r for r in read(cfg / "bounds.csv")}
        self.by_class, self.by_slot = defaultdict(list), defaultdict(list)
        for key, r in self.rows.items():
            if r["class"] and key in self.matched:
                self.by_class[r["class"]].append(key)
                if r["slot"] and not r["slot"].startswith("-"):
                    self.by_slot[r["slot"]].append(key)
        self.declared = {}                              # (module, start): (declaration, header)
        for h in sorted((self.root / "include").rglob("*.h")) if (self.root / "include").is_dir() else []:
            for line in h.read_text(encoding="utf-8", errors="replace").splitlines():
                for m in ADDRESS.finditer(line):
                    self.declared.setdefault((m.group(1), int(m.group(2), 16)),
                                             (line.split("//")[0].strip(), h.relative_to(self.root).as_posix()))
        self.twins = {}                                 # (module, start): its group
        if image is not None and dupes and Path(dupes).exists():
            for group in json.loads(Path(dupes).read_text(encoding="utf-8")).values():
                if len(group) > 1:
                    keys = [(g["m"], g["a"]) for g in group]
                    for k in keys:
                        self.twins[k] = keys

    # pieces

    def label(self, key):
        r = self.rows.get(key)
        name = (r or {}).get("name") or (f"sub_{key[1]:08X}" if key[0] == "code.bin" else f"f_{key[0]}_{key[1]:08X}")
        out = {"where": spell(*key), "name": name}
        if key in self.matched:
            out["matched_source"] = self.matched[key][1]
        if key in self.declared:
            out["declared"], out["in"] = self.declared[key]
        return out

    def source(self, key, full):
        symbol, path = self.matched[key]
        out = {"where": spell(*key), "class": self.rows[key]["class"], "symbol": symbol, "path": path}
        f = self.root / path
        if full and f.is_file():
            text = f.read_text(encoding="utf-8", errors="replace")
            out["text"] = text if len(text) <= SOURCE_CHARS else text[:SOURCE_CHARS] + "\n// ... cut: read the file"
        return out

    def family(self, cls):
        seen = {cls}
        while self.bases.get(cls) and self.bases[cls][0] not in seen:
            cls = self.bases[cls][0]
            seen.add(cls)
        out, todo = set(), [cls]
        while todo:
            c = todo.pop()
            if c not in out:
                out.add(c)
                todo += self.derived.get(c, [])
        return out

    def best(self, keys, cls, module):
        """hand-written first, then a real symbol, the class's own, the same program."""
        return sorted(keys, key=lambda k: ("/generated/" in self.matched[k][1], not self.matched[k][0].startswith("_Z"),
                                           self.rows[k]["class"] != cls, k[0] != module, k))

    def calls(self, key):
        r = self.rows[key]
        if self.image is None or r["mode"] != "arm":
            return None
        if key[0] not in self._images:
            self._images[key[0]] = self.image(key[0])
        im, start, end = self._images[key[0]], key[1], int(r["end"], 16)
        out, seen = [], set()
        for x in range(start, end, 4):
            w = im.word(x)
            if (w & 0x0E000000) != 0x0A000000 or w >> 28 == 0xF:
                continue                                # not a b / bl
            off = w & 0xFFFFFF
            t = x + 8 + 4 * (off - 0x1000000 if off & 0x800000 else off)
            row = self.rows.get((key[0], t))
            if start <= t < end or t in seen or row is None or row["kind"] == "stub":
                continue
            seen.add(t)
            out.append(self.label((key[0], t)))
        return out[:12]

    def leads(self, where):
        """the cheap part of of(), for routing every open function at once (server/route.py):
        whether a matched function shows its shape, and which open functions share its code."""
        key = split(where)
        r = self.rows.get(key)
        if r is None:
            return {}
        cls, out = r["class"], {}
        if cls and r["slot"] and not r["slot"].startswith("-"):
            if cls not in self._families:
                self._families[cls] = self.family(cls)
            fam = self._families[cls]
            out["same_slot"] = any(self.rows[k]["class"] in fam and k != key for k in self.by_slot.get(r["slot"], []))
        if cls:
            out["same_class"] = any(k != key for k in self.by_class.get(cls, []))
        group = self.twins.get(key, [])
        out["same_code"] = any(k != key and k in self.matched for k in group)
        out["open_twins"] = [spell(*k) for k in group if k != key and k not in self.matched]
        return out

    # the whole

    def of(self, where):
        key = split(where)
        r = self.rows.get(key)
        if r is None:
            return {}
        out, cls = {}, r["class"]
        if cls:
            facts = {"name": cls, "bases": self.bases.get(cls, [])}
            if r["slot"]:
                facts["virtual_slot"] = r["slot"]
            if r["method"]:
                facts["method"] = r["method"]
            if key in self.structor:
                facts["this_is_its"] = self.structor[key]
            if self.fields.get(cls):
                facts["fields_seen"] = [f"+0x{f['offset']} {f['width']} bytes {f['type']}".strip()    # fields.csv: hex
                                        for f in sorted(self.fields[cls], key=lambda f: int(f["offset"], 16))[:60]]
            out["class"] = facts
            header = self.root / "include" / Path(*cls.split("::")).with_suffix(".h")
            if header.is_file():
                text = header.read_text(encoding="utf-8", errors="replace")
                out["header"] = {"path": header.relative_to(self.root).as_posix(),
                                 "text": text if len(text) <= HEADER_CHARS else text[:HEADER_CHARS] + "\n// ... cut: read the file"}
            if r["slot"] and not r["slot"].startswith("-"):
                fam = self.family(cls)
                same = self.best([k for k in self.by_slot.get(r["slot"], []) if self.rows[k]["class"] in fam and k != key],
                                 cls, key[0])
                if same:
                    out["same_slot"] = [self.source(k, n < 2) for n, k in enumerate(same[:6])]
            mine = self.best([k for k in self.by_class.get(cls, []) if k != key], cls, key[0])
            if mine:
                out["same_class"] = [self.source(k, n < 1 and "same_slot" not in out) for n, k in enumerate(mine[:8])]
        if key in self.declared:
            out["declared"] = {"line": self.declared[key][0], "in": self.declared[key][1]}
        starts = self.order[key[0]]
        at = starts.index(key[1])
        near = [self.label((key[0], starts[i])) for i in (at - 2, at - 1, at + 1, at + 2) if 0 <= i < len(starts)]
        out["neighbours"] = near
        b = self.bounds.get(key)
        if b and (b["after"] or b["before"]):
            out["name_bounds"] = {"after": b["after"], "before": b["before"],
                                  "note": "its mangled name sorts between these two"}
        called = self.calls(key)
        if called:
            out["calls"] = called
        twins = [k for k in self.twins.get(key, []) if k != key and k in self.matched]
        if twins:
            shown = self.best(twins, cls, key[0])[:3]
            out["same_code"] = {"note": "the code of these matched functions is the same as this one's once "
                                        "addresses are masked: the same source shape, perhaps other callees and types",
                                "matched": [self.source(k, n < 1) for n, k in enumerate(shown)]}
        for cut in ("same_class", "fields", "neighbours", "same_slot", "header"):
            if len(json.dumps(out)) <= PACKET_CHARS:
                break
            if cut == "fields":
                out.get("class", {}).pop("fields_seen", None)
            else:
                out.pop(cut, None)
        bad = problems(json.dumps(out, indent=1).replace("\\n", "\n"))
        if bad:                                         # never send what looks like the game's code
            return {"withheld": "this packet's context did not pass the check for instruction text; "
                                "the maintainers are told", "problems": len(bad)}
        return out
