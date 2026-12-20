"""the work list: every function of the main version that is not matched yet, from
config/<version>/functions.csv and matched.csv. game-free: addresses, sizes and names only.

a function's <where> is spelled as tools/match.py spells it: 0x003A2E2C for code.bin,
DllBattle:0x0004CA54 for a module.
"""
import csv
from pathlib import Path

# upper bound in bytes of each band, the last one open
BANDS = [("0-64", 64), ("65-128", 128), ("129-256", 256), ("257-512", 512), ("513-1024", 1024), ("1025+", None)]
PRACTICE = "practice"       # matched functions a new contributor proves their setup on
PRACTICE_SIZES = (48, 128)  # bytes: large enough to be a real check, small enough to be quick


def band_of(size):
    for name, top in BANDS:
        if top is None or size <= top:
            return name


def spell(module, start):
    addr = "0x%08X" % int(start, 16)
    return addr if module == "code.bin" else f"{module}:{addr}"


class Work:
    """open: {where: row} of the functions still to match; practice: {where: row} of matched,
    hand-written ones a tier-0 contributor may claim. a row: where, size, band, mode, library,
    name, class (the last two may be empty)."""

    def __init__(self, config_dir):
        config_dir = Path(config_dir)
        matched = {}
        with open(config_dir / "matched.csv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                matched[self._norm(r["where"])] = r["source"]
        self.open, self.practice, self.matched_bytes, self.total_bytes = {}, {}, 0, 0
        self.sizes = {}             # every function written by someone, matched or not: {where: bytes}
        with open(config_dir / "functions.csv", encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                if r["kind"] != "-" or r["library"] == "import":
                    continue        # import stubs and thunks are not written by anyone
                where, size = spell(r["module"], r["start"]), int(r["body"])
                row = {"where": where, "size": size, "band": band_of(size), "mode": r["mode"],
                       "library": r["library"], "name": r["name"], "class": r["class"]}
                self.total_bytes += size
                self.sizes[where] = size
                source = matched.get(where)
                if source is None:
                    self.open[where] = row
                    continue
                self.matched_bytes += size
                if "/generated/" not in source and PRACTICE_SIZES[0] <= size <= PRACTICE_SIZES[1]:
                    self.practice[where] = dict(row, band=PRACTICE, source=source)

    @staticmethod
    def _norm(where):
        module, _, addr = where.rpartition(":")
        addr = "0x%08X" % int(addr, 16)
        return addr if module in ("", "code.bin") else f"{module}:{addr}"

    def get(self, where):
        where = self._norm(where)
        return self.open.get(where) or self.practice.get(where)

    def in_band(self, band):
        pool = self.practice if band == PRACTICE else self.open
        return [r for r in pool.values() if r["band"] == band]
