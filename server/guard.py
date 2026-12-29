"""what goes into the compiler and what comes back out of it, checked on the server before and
after every verification, whatever the verifier and its sandbox do.

- source_problems(answer): a contributor's answer may name files to the compiler only through a
  literal, relative `#include` that stays in include/ or the answer. a macro-expanded include
  (`#define F "C:/x"` then `#include F`), a digraph or trigraph spelling of `#`, `#include_next`,
  `#import`, `#line`, `_Pragma`/`__pragma` and every `#pragma` but `once` are refused before
  anything compiles, as is a directive split across lines with a backslash. so are control
  characters, and the word `include` anywhere but in a plain #include line or a // comment. runner.py's own
  include check reads literal includes only; this is the server's stricter one.
- safe_note(note): the compiler's message a contributor gets back. armcc quotes the source line
  it stopped at, and a message about an included file would quote that file: only the message
  lines (`"<file>", line N: Error: ...` and the C-numbered tool errors) are kept, about the
  answer's own files and include/ only, in printable ASCII, cut short.

neither needs the game: both are tested in server/test_guard.py.
"""
import re

BLOCK = re.compile(r"```[^\n]*\n(.*?)```", re.S)
DIRECTIVE = re.compile(r"^[ \t]*#[ \t]*(\w*)(.*)$", re.M)
LITERAL_INCLUDE = re.compile(r'^[ \t]*(?:"([^"\n]*)"|<([^>\n]*)>)[ \t]*(?://.*|/\*.*)?$')
ALLOWED = {"include", "define", "undef", "if", "ifdef", "ifndef", "elif", "else", "endif", "error", "warning",
           "pragma", ""}
MAX_NOTE = 300
MAX_LINE = 2000       # letters of one line of an answer: every pattern here is run on short lines only
MESSAGE = re.compile(r'^(?:"([^"\n]*)", line \d+: (?:Error|Warning|Serious error|Remark|Fatal error)\b.*'
                     r'|(?:Error|Warning|Fatal error): C\d{4}[EUW]?:.*)$')


def _unsplice(text):
    return text.replace("\\\r\n", "").replace("\\\n", "")


def include_target_problem(name):
    n = name.replace("\\", "/").strip()
    if not n:
        return "an empty #include"
    if n.startswith("/") or ":" in n or n.startswith("~"):
        return f"#include {name!r} is an absolute path"
    if ".." in n.split("/"):
        return f"#include {name!r} reaches outside include/ and the answer"
    return None


PLAIN_INCLUDE = re.compile(r'[ \t]*#[ \t]*include[ \t]*(?:"[\w./-]+"|<[\w./-]+>)[ \t]*(?://[^#]*|/\*[^*#]*\*/[ \t]*)?', re.A)
WORDS = r"(?:include|include_next|import|pragma|line|using)\b"


def _hidden_directive(body):
    """a directive the line-by-line reading below would not see, or None."""
    if re.search(r"[\x00-\x08\x0b-\x1f\x7f]", body.replace("\r\n", "\n")):
        return "a control character: only newlines and tabs, please"
    body = body.replace("\r\n", "\n")
    for t in (body, _unsplice(body)):
        for line in t.split("\n"):
            comment = re.fullmatch(r"[ \t]*//[^#]*", line) and "*/" not in line and not line.endswith("\\")
            if "include" in line and not comment and not PLAIN_INCLUDE.fullmatch(line):
                return "the word include belongs in a plain `#include \"path\"` line or a // comment of its own"
            if any(line[:m.start()].strip() for m in re.finditer(r"#[ \t]*" + WORDS, line)) or re.search(r"\*/[ \t]*" + WORDS, line):
                return "a directive in the middle of a line: give it a line of its own"
    return None


def source_problems(text):
    """why an answer's text may make the compiler read what it should not, or None."""
    if not isinstance(text, str):
        return "the answer is text"
    if any(len(line) > MAX_LINE for t in (text, _unsplice(text)) for line in t.split("\n")):
        return f"a line of more than {MAX_LINE} letters: please break it up"
    if "??=" in text or "??/" in text:
        return "a trigraph (??= or ??/): write # and \\ themselves"
    bodies = BLOCK.findall(text) or [text]
    for body in bodies:
        if re.search(r"(^|[^%\w])%:", body) or re.search(r"(^|[^%\w])%:", _unsplice(body)):
            return "a digraph %: (it spells #): write # itself"
        if re.search(r"\b_Pragma\b|\b__pragma\b", body + "\n" + _unsplice(body)):
            return "_Pragma / __pragma: no pragmas in an answer"
        joined = _unsplice(body)
        if joined.count("\n") != body.count("\n") and any(
                l.lstrip().startswith("#") for l in body.splitlines() if l.rstrip().endswith("\\")):
            # a continued directive: only #define may continue, and never into an #include
            for line in body.splitlines():
                s = line.lstrip()
                if s.startswith("#") and line.rstrip().endswith("\\") and not re.match(r"#\s*define\b", s):
                    return "a directive continued with a backslash: write it on one line"
        for name, rest in DIRECTIVE.findall(joined):
            if name not in ALLOWED:
                return f"#{name}: not allowed in an answer"
            if name == "pragma" and rest.strip() != "once":
                return "#pragma: only `#pragma once` is allowed in an answer"
            if name == "include":
                m = LITERAL_INCLUDE.match(rest)
                if not m:
                    return "#include of something other than a literal \"path\" or <path> (a macro?)"
                why = include_target_problem(m.group(1) if m.group(1) is not None else m.group(2))
                if why:
                    return why
        why = _hidden_directive(body)
        if why:
            return why
    return None


def safe_note(note, max_len=MAX_NOTE):
    """the parts of a compiler's message a contributor may see (see the module's doc)."""
    if not note:
        return note
    kept = []
    for line in str(note).splitlines():
        line = line.strip()
        m = MESSAGE.match(line)
        if not m:
            continue
        path = (m.group(1) or "").replace("\\", "/")
        if path and not _ours(path):
            kept.append("an error in a file outside the answer and include/ (not shown)")
            continue
        kept.append("".join(c if 32 <= ord(c) < 127 else "?" for c in line))
    if not kept:
        first = str(note).strip().splitlines()[0] if str(note).strip() else ""
        # the server's own notes ("3 words differ ...", a refusal) are not compiler output
        if first and all(32 <= ord(c) < 127 for c in first) and not first.startswith('"'):
            return first[:max_len]
        return "the compiler stopped (its message is not shown: it quoted something other than your answer)"
    return "; ".join(dict.fromkeys(kept))[:max_len]


def _ours(path):
    p = path.lower()
    return (p.startswith(("src/", "include/", "_include/")) or "/src/" in p or "/include/" in p
            or "/_include/" in p or "/imports/" in p or "/jobs/" in p or "/" not in p)
