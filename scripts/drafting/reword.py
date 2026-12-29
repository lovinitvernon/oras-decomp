"""Try small rewordings of drafts that are nearly right, many in one compile.

  python -I scripts/drafting/reword.py build/drafting/doors.cpp --only b387c
  python -I scripts/drafting/reword.py build/drafting/doors.cpp --seconds 60 --jobs 2

For functions a few words off (about 1 to 10) whose logic is right and whose registers or order are
not. It changes the function and its static helpers at random: neighbouring statements, the sides of a
comparison or a sum, a local's type or place, an early return against an else, a value kept or asked for
again. What comes closer stays. Each function gets --seconds; the closest goes to
build/drafting/reword/<function>.cpp, in plainer words where they give the same bytes.

It knows nothing of meaning: a type or an order it changed can be wrong and still match. Read the winner
against the game's code (listing.py) and throw it away when it does not do the same. Do not run it on a
draft that is far off: that is logic, not wording. tools/local/permute.py does the same with one compile
per try and without the helpers; its changes are used here too.
"""
import argparse
import random
import re
import sys
import tempfile
import time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import clean_source  # noqa: E402
import common        # noqa: E402
import match         # noqa: E402
import permute       # noqa: E402
import variants      # noqa: E402

NAME = permute.OPERAND
LOCAL = re.compile(r"(?m)^( +)(?!return\b|const\b|else\b|goto\b)([\w:]+[ *]+)(\w+) = ([^;]+);\n")
WIDER = {"u32": ("s32", "bool"), "s32": ("u32",), "u16": ("s16", "u32"), "s16": ("u16", "s32"),
         "u8": ("s8", "u32", "bool"), "s8": ("u8",), "bool": ("u32", "u8")}


def _put(text, m, new):
    return text[:m.start()] + new + text[m.end():]


def turn_sum(text, rng):
    found = list(re.finditer(rf"(?<![\w.>])({NAME}) ([+*|&]) ({NAME})(?![\w(\[.])(?! ?[*/])", text))
    if found:
        m = rng.choice(found)
        return _put(text, m, f"{m[3]} {m[2]} {m[1]}")


def other_type(text, rng):
    found = list(re.finditer(r"\b(?:u32|s32|u16|s16|u8|s8|bool)(?= \w+(?:[,);]| =))", text))
    if found:
        m = rng.choice(found)
        return _put(text, m, rng.choice(WIDER[m[0]]))


def declare_first(text, rng):
    found = list(LOCAL.finditer(text))
    if found:
        m = rng.choice(found)
        return _put(text, m, f"{m[1]}{m[2]}{m[3]};\n{m[1]}{m[3]} = {m[4]};\n")


def declare_at_top(text, rng):
    found = list(LOCAL.finditer(text))
    if found:
        m = rng.choice(found)
        top = text.rfind("{\n", 0, m.start()) + 2
        return text[:top] + f"{m[1]}{m[2]}{m[3]};\n" + text[top:m.start()] + f"{m[1]}{m[3]} = {m[4]};\n" + text[m.end():]


def truth(text, rng):
    found = list(re.finditer(rf"({NAME}) != 0(?![\w.])", text))
    if found:
        m = rng.choice(found)
        return _put(text, m, m[1])


def by_reference(text, rng):
    head = text[:text.find("{")]
    found = list(re.finditer(r"(?<=[(,])( ?)(?<!const )([A-Z]\w+) (\w+)(?=[,)])", head))
    if found:
        m = rng.choice(found)
        return _put(text, m, f"{m[1]}const {m[2]}& {m[3]}")


def keep_value(text, rng):
    found = [m for m in re.finditer(r"(?m)^( +)(\S[^\n;]*?[(, ])((?:\w+)(?:->\w+|\.\w+)+)([,) ][^\n]*;)\n", text)
             if not re.match(r"return|\}|for|else|case|while", m[2])]
    if found:
        m = rng.choice(found)
        name = f"value{rng.randrange(90)}"
        return _put(text, m, f"{m[1]}{rng.choice(('u32', 's32', 'f32', 'void*'))} {name} = {m[3]};\n{m[1]}{m[2]}{name}{m[4]}\n")


def ask_again(text, rng):
    found = [m for m in LOCAL.finditer(text) if len(m[4]) < 40 and "(" not in m[4]]
    if found:
        m = rng.choice(found)
        rest = text[m.end():]
        if not re.search(rf"\b{m[3]}\b\s*(?:[-+*/|&^]?=[^=]|\+\+|--)|(?:\+\+|--|&){m[3]}\b", rest):
            value = m[4] if re.fullmatch(r"[\w>.\-]+", m[4]) else f"({m[4]})"
            return text[:m.start()] + re.sub(rf"\b{m[3]}\b", lambda _: value, rest)


def early_or_else(text, rng):
    found = [m for m in re.finditer(r"(?m)^(    )if \((.+)\) \{\n((?:(?!\1\})[^\n]*\n)*)\1\}\n", text) if re.search(r"return[^\n]*;\n$", m[3])]
    if found:
        m = rng.choice(found)
        end = text.find("\n}", m.end())
        if end >= 0:
            rest = "\n".join("    " + x if x else x for x in text[m.end():end].split("\n"))
            return text[:m.end() - 1] + " else {\n" + rest + "\n    }" + text[end:]


CHANGES = (turn_sum, turn_sum, other_type, other_type, declare_first, declare_at_top, truth, by_reference, keep_value,
           ask_again, early_or_else)


def change(parts, rng):
    """the same parts with one to three changes; None when nothing could be changed."""
    parts, any_change = list(parts), False
    for _ in range(rng.choice((1, 1, 1, 2, 2, 3))):
        for _ in range(8):
            i = rng.choice(list(range(len(parts))) + [len(parts) - 1])
            new = permute.mutate(parts[i], rng) if rng.random() < .5 else rng.choice(CHANGES)(parts[i], rng)
            if new and new != parts[i]:
                parts[i], any_change = new, True
                break
    return tuple(parts) if any_change else None


def plainer(text):
    """simpler ways to write a text, one step each: brackets, locals used once, late first values."""
    for m in re.finditer(r"\(\(([^()]*(?:\([^()]*\)[^()]*)*)\)\)", text):
        yield _put(text, m, f"({m[1]})")
    for m in re.finditer(r"([(,=] ?)\(((?:[\w>.\-\[\]]|\([^()]*\))+)\)(?=[;,)])", text):
        yield _put(text, m, m[1] + m[2])
    for m in re.finditer(r"!\(!\(([^()]+)\)\)", text):
        yield _put(text, m, m[1])
    for m in re.finditer(r"(?m)^( *)([\w:]+[ *]+)(\w+);\n", text):
        rest = text[m.end():]
        first = re.search(rf"(?m)^( *){m[3]} = ", rest)
        if first and not re.search(rf"\b{m[3]}\b", rest[:first.start()]):
            yield text[:m.start()] + rest[:first.start()] + first[1] + m[2] + m[3] + " = " + rest[first.end():]
    for m in LOCAL.finditer(text):
        rest = text[m.end():]
        if len(re.findall(rf"\b{m[3]}\b", rest)) == 1:
            yield text[:m.start()] + re.sub(rf"\b{m[3]}\b", lambda _: m[4], rest)


def reword(job):
    """the result line of one function: runs in a process of its own."""
    place, name, before, own, seconds, width, seed = job
    rng, sets, game, start = random.Random(seed), common.flag_sets(), common.Game(place), time.time()
    top, parts = variants.pieces(before, own)
    best, key, flags, first, pool, seen = tuple(parts), None, "", None, [], {tuple(parts)}
    with tempfile.TemporaryDirectory(dir=common.folder("work")) as tmp:

        def measure(many):
            out = []
            for f, setting in sets.items():
                found = variants.compile_all(game, name, [(top, "".join(p)) for p in many], setting, Path(tmp))
                out += [(r.off, i, f) for i, r in enumerate(found) if r]
            return sorted(out)

        while key is None or key > 0 and time.time() - start < seconds:
            many = [best] if key is None else []
            for _ in range(width * 8):
                if len(many) >= width:
                    break
                new = change(best if not pool or rng.random() < .6 else rng.choice(pool)[1], rng)
                if new and new not in seen:
                    seen.add(new)
                    many.append(new)
            found = measure(many)
            if key is None:
                first = min((off for off, i, _ in found if i == 0), default=None)
                if first is None:
                    return f"{place}: the draft does not compile"
            elif not found:
                break
            if found and (key is None or found[0][0] <= key):
                key, best, flags = found[0][0], many[found[0][1]], found[0][2]
            pool = sorted(pool + [(off, many[i]) for off, i, _ in found if off <= key + 1], key=lambda x: x[0])[:12]
        while key == 0:
            many = [best[:i] + (new,) + best[i + 1:] for i, part in enumerate(best) for new in plainer(part)][:60]
            good = [(i, f) for off, i, f in (measure(many) if many else []) if off == 0]
            if not good:
                break
            best, flags = many[good[0][0]], good[0][1]
    path = common.folder("reword") / (common.symbol(place) + ".cpp")
    text = clean_source.clean(common.source(place, name, flags, top, "".join(best)))[0]
    path.write_text(text, encoding="utf-8", newline="\n")
    note = ""
    if key == 0:
        status = match.check_many(path, [(place, name)], *sets[flags])[0][0]
        note = "  MATCH, read it: " if status == "match" else f"  every word is the same, but tools/match.py says {status}: "
    return f"{place}: {first:g} -> {key:g}" + (f" set={flags}" if flags else "") + note + f"  {path.relative_to(common.ROOT) if path.is_relative_to(common.ROOT) else path}"


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("file", type=Path, help="a draft or a source; of several forms of a function the last one is taken")
    p.add_argument("--only", nargs="+", help="only these functions (addresses)")
    p.add_argument("--seconds", type=float, default=40, help="time for each function (40)")
    p.add_argument("--width", type=int, default=40, help="wordings in one compile (40)")
    p.add_argument("--seed", type=int, default=1, help="another number tries other rewordings")
    p.add_argument("--jobs", type=int, default=2, help="functions at once (2)")
    a = p.parse_args(argv)
    jobs = {}
    for place, name, _, before, own in common.blocks(a.file.read_text(encoding="utf-8")):
        if not a.only or common.split(place)[1] in {int(x.rpartition(":")[2], 16) for x in a.only}:
            before, own = (variants.shorten(before + "\x00" + own, place, name) + "\x00").split("\x00")[:2]
            if len(variants.Template(before + own)) > 1:
                print(f"{place}: it still has {{{{a||b}}}} choices; give it the winner of drafts.py")
                continue
            jobs[place] = (place, name, before, own, a.seconds, a.width, a.seed)
    if not jobs:
        sys.exit(f"{a.file}: no function to reword")
    with ProcessPoolExecutor(a.jobs) as pool:
        for line in pool.map(reword, jobs.values()):
            print(line, flush=True)


if __name__ == "__main__":
    main()
