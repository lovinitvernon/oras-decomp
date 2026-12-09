"""Group the functions of functions.csv that have the same code once addresses are masked.

  python -I scripts/dupes.py [--out build/dupes.json]

Every entry is read from the game and normalized: in ARM code the targets of b/bl/blx, the
offsets of pc-relative loads (ldr, ldrh/ldrd/ldrsb/ldrsh, vldr) and the pool words they load,
adr offsets, and every word a CRO relocation fills are zeroed; in Thumb code bl/blx pairs, b,
b<cond>, ldr-literal and adr. Entries with equal normalized bytes form a group. Each entry also
gets scripts/scan.py's kind (func, fragment, import-call, ctor, thunk), 'veneer' for an import
veneer and 'thumb' for Thumb code, and the source matched.csv gives it.

The groups go to --out (under build/, not committed: it is derived from the game; it holds
addresses, sizes and kinds, no bytes). scripts/dupes_report.py summarizes them.
"""
import argparse
import csv
import hashlib
import json
import struct
import sys
from collections import defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
sys.path.insert(0, str(ROOT / "scripts"))
import config  # noqa
import scan    # noqa

VENEER = 0xE51FF004


def norm_arm(image, addr, size):
    data = bytearray(image.bytes(addr, size))
    n = len(data) // 4
    words = list(struct.unpack_from(f"<{n}I", data))
    out = words[:]
    pool = set()
    for i, w in enumerate(words):
        pc = addr + 4 * i + 8
        cond = w >> 28
        if (w >> 25) & 7 == 0b101:                      # b / bl / blx imm
            out[i] = w & (0xFE000000 if cond == 0xF else 0xFF000000)
        elif cond != 0xF and (w & 0x0E5F0000) == 0x041F0000 and not (w >> 25) & 1 and (w >> 24) & 1:
            # ldr/ldrb literal (P=1, W=0, Rn=pc, imm)
            if (w >> 21) & 1 == 0:
                off = w & 0xFFF
                t = pc + off if (w >> 23) & 1 else pc - off
                out[i] = w & ~0x00800FFF
                if (w >> 20) & 1:                       # a load, not a store
                    pool.add(t)
        elif cond != 0xF and (w & 0x0E5F00F0) in (0x004F00B0, 0x004F00D0, 0x005F00B0, 0x005F00D0, 0x005F00F0) and (w >> 24) & 1:
            off = ((w >> 4) & 0xF0) | (w & 0xF)        # ldrh/ldrd/ldrsb/ldrsh literal
            t = pc + off if (w >> 23) & 1 else pc - off
            out[i] = w & ~0x00800F0F
            pool.add(t)
            if (w & 0xF0) == 0xD0 and not (w >> 20) & 1:
                pool.add(t + 4)
        elif (w & 0x0F3F0E00) == 0x0D1F0A00:            # vldr literal
            off = (w & 0xFF) * 4
            t = pc + off if (w >> 23) & 1 else pc - off
            out[i] = w & ~0x008000FF
            pool.add(t)
            if (w >> 8) & 1:
                pool.add(t + 4)
        elif (w & 0x0FEF0000) in (0x028F0000, 0x024F0000):  # adr (add/sub rd, pc, #imm)
            out[i] = (w & ~0x00FFFFFF) | (w & 0x0000F000) | 0x00800000  # keep rd only
    for i in range(n):
        a = addr + 4 * i
        if a in pool or image.reloc(a) is not None:
            out[i] = 0
    return struct.pack(f"<{n}I", *out) + bytes(data[4 * n:]), pool


def norm_thumb(image, addr, size):
    data = bytearray(image.bytes(addr, size))
    hw = list(struct.unpack_from(f"<{len(data)//2}H", data))
    out = hw[:]
    pool = set()
    i = 0
    while i < len(hw):
        h = hw[i]
        if (h & 0xF800) == 0xF000 and i + 1 < len(hw) and (hw[i + 1] & 0xC000) == 0xC000:
            out[i] = 0xF000; out[i + 1] = hw[i + 1] & 0xD000  # bl/blx (32-bit)
            i += 2; continue
        if (h & 0xF800) == 0xE000:
            out[i] = 0xE000                                # b
        elif (h & 0xF000) == 0xD000 and (h & 0x0F00) < 0x0E00:
            out[i] = h & 0xFF00                            # b<cond>
        elif (h & 0xF800) == 0x4800:                       # ldr rd, [pc, #imm]
            t = ((addr + 2 * i + 4) & ~3) + (h & 0xFF) * 4
            pool.add(t); out[i] = h & 0xFF00
        elif (h & 0xF800) == 0xA000:                       # adr
            out[i] = h & 0xFF00
        i += 1
    for j in range(len(hw)):
        a = addr + 2 * j
        w = a & ~3
        if w in pool or image.reloc(w) is not None:
            out[j] = 0
    return struct.pack(f"<{len(hw)}H", *out) + bytes(data[2 * len(hw):]), pool


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--out", default=str(ROOT / "build" / "dupes.json"))
    args = ap.parse_args()
    rows = list(csv.DictReader(open(config.CONFIG / "functions.csv", encoding="utf-8")))
    matched = {}
    for r in csv.DictReader(open(config.CONFIG / "matched.csv", encoding="utf-8")):
        mod, _, off = r["where"].rpartition(":")
        matched[(mod or "code.bin", int(off, 16))] = r["source"]
    starts = defaultdict(set)
    for r in rows:
        starts[r["module"]].add(int(r["start"], 16))
    images = {}
    groups = defaultdict(list)
    for k, r in enumerate(rows):
        mod, start, end = r["module"], int(r["start"], 16), int(r["end"], 16)
        size = end - start
        if size <= 0:
            continue
        img = images.get(mod) or images.setdefault(mod, config.Image(mod))
        a = start
        if r["mode"] == "thumb":
            nb, _ = norm_thumb(img, a, size)
            kind = "thumb"
        else:
            if size >= 4 and img.word(a) == VENEER:
                kind = "veneer"
            else:
                try:
                    kind = scan.analyse(img, a, size, starts[mod])[0]
                except Exception:  # noqa: BLE001  an entry capstone cannot read
                    kind = "error"
            nb, _ = norm_arm(img, a, size)
        h = hashlib.blake2b(r["mode"].encode() + nb, digest_size=12).hexdigest()
        groups[h].append(dict(m=mod, a=start, n=size, kind=kind, mode=r["mode"],
                              src=matched.get((mod, start))))
        if k % 5000 == 0:
            print(k, file=sys.stderr)
    Path(args.out).parent.mkdir(parents=True, exist_ok=True)
    Path(args.out).write_text(json.dumps(groups))
    print(f"{len(rows)} entries, {len(groups)} shapes; written to {args.out}", file=sys.stderr)


if __name__ == "__main__":
    main()
