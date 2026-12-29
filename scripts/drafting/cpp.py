"""The C++ text of sources and drafts, and the names of functions. Needs neither the game nor the
compiler. Not a command."""
import re


def where(text, module=None):
    """'DllField:b387c', '0x1000', or 'b387c' with a module -> the one spelling the tables use."""
    head, _, address = text.rpartition(":")
    module = head or module or "code.bin"
    try:
        value = int(address, 16)
    except ValueError:
        raise SystemExit(f"not a function: {text} (write Module:0xADDRESS, or 0xADDRESS for the executable)")
    return ("" if module == "code.bin" else module + ":") + f"0x{value:08X}"


def split(place):
    """'DllField:0x000B387C' -> ('DllField', 0xB387C); the executable is 'code.bin'."""
    module, _, address = place.rpartition(":")
    return module or "code.bin", int(address, 16)


def symbol(place):
    """the name of a function that has none yet."""
    module, address = split(place)
    return f"sub_{address:08X}" if module == "code.bin" else f"f_{module}_{address:08X}"


SAID = re.compile(r"//[^\n]*|/\*.*?\*/|\"(?:\\.|[^\"\\\n])*\"|'(?:\\.|[^'\\\n])+'", re.S)     # comments and strings
MARK = re.compile(r"^//![ \t]+(\S+)([^\n]*)\n", re.M)


HEAD = re.compile(r"^(?!(?:static|inline|template|struct|class|union|enum|typedef|namespace|extern \"C\" \{)(?!\w)|[\s#/}])[^;{}]*\{", re.M)


def definition(text):
    """(start, end) of the first function of a text that is not a helper (static, inline, template)."""
    m = next((m for m in HEAD.finditer(text) if "(" in m[0]), None)
    if not m:
        return 0, len(text)
    line = text.find("\n", m.end())
    line = len(text) if line < 0 else line
    if text[m.end():line].count("}") > text[m.end():line].count("{"):       # all on one line
        return m.start(), min(line + 1, len(text))
    close = text.find("\n}", m.end())
    return m.start(), len(text) if close < 0 else (text.find("\n", close + 1) + 1) or len(text)


def guarded(text):
    """[(start, end)] of what a source is there for: from each `//!` line to the end of its function,
    or of the data it sets up."""
    out, marks = [], list(MARK.finditer(text))
    for m, following in zip(marks, marks[1:] + [None]):
        stop = following.start() if following else len(text)
        out.append((m.start(), m.end() + definition(text[m.end():stop])[1]))
    return out


def blocks(text):
    """[(where, symbol, flag set, what stands before it, its own text)] of the `//!` lines of a
    source. Its own text starts after the `//!` line and ends with the function; what stands
    before it are the declarations and helpers up to there, without the other functions."""
    marks = list(MARK.finditer(text))
    before, out, waiting = text[:marks[0].start()] if marks else text, [], []
    for m, following in zip(marks, marks[1:] + [None]):
        chosen = re.search(r"\bset=(\w+)", m[2])
        words = [w for w in m[2].split() if "=" not in w]
        body = text[m.end():following.start() if following else len(text)]
        place = where(m[1])
        waiting.append((place, words[0] if words else symbol(place), chosen[1] if chosen else ""))
        if following and not body.strip():        # several lines over one function: a destructor's copies
            continue
        end = definition(body)[1]
        own = body[:end]
        held = SAID.sub("", before + own)         # a function inside a namespace needs its end too
        own += "}\n" * max(0, held.count("{") - held.count("}"))
        out += [(*one, before, own) for one in waiting]
        waiting = []
        before += body[end:]
    return out


def source(place, name, flags, before, own):
    """one function as a source of its own, its `//!` line right above it, after its helpers."""
    mark = f"//! {place} {name}" + (f" set={flags}" if flags else "") + "\n"
    start = definition(own)[0]
    return before.rstrip("\n") + "\n\n" + own[:start] + mark + own[start:].rstrip("\n") + "\n"
