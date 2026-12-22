# The five copies of `0x005147BC`: a sliding-window power function (open)

`0x005147BC`, `0x00514D30`, `0x005152A4`, `0x00515818`, `0x00515D8C`, 1,396 bytes each. They are the
same code but for two callees each, a multiply and a square. **Not matched.** The best source has the
right logic and is 1,400 bytes; what is left is register choice. No source is committed.

What it does, read from the code (the names are guesses): it raises a number to a power modulo another
with a table of odd powers. It sets up a work area, fills the table, then reads pairs of bytes: a table
index and a count of squarings. A multiply or a square is always followed by the reduction `0x00513788`.

## What was solved

- **The real `nop` instruction (`E320F000`) is made by the compiler.** 17,274 of them sit in 4,292
  functions of `code.bin`, 79 of them matched. Here the two before the loop's back branch come from the
  loop's form: `for (;;) { if (w->squarings == 0) break; ... }` gives them, `while (w->squarings != 0)`
  does not. It is not the linker's `mov r0, r0` (`tools/match.py`), and never needs `__nop()`.
- **An odd/even test with `bic`** (`1 & ~(count - 1)`) comes from a loop that starts at a variable:
  `for (i = w->n; i < w->m; i++) t[i] = 0;`. Counting `i` from 0 to `m - n` gives `and` instead.
- **The number's `length` is unsigned.** The scan for the top word (`for (i = out->length - 1; i >= 0; i--)`,
  `i` signed) has the game's shape only then.
- The clearing loops' counters are unsigned and declared once for the function, not per loop.
- `0x00145334` and `0x003016E0` are called as `memcpy` and `memset(p, 0, n)` would be: the compiler
  writes `__aeabi_memcpy4` and `__aeabi_memclr4` for them here. Both ways give the same code.

## What is left

Three places have two registers swapped, and the first also has two loads where the game has one `ldrd`:
the clearing loop at `+0x190`, the two byte reads at `+0x3CC` and the scan at `+0x4D4`. Each place was
exact in some source, never all three in one.

Tried without any effect on the code: names, order of declarations, unrelated declarations, return types
of the callees, C instead of C++. The `fpreg` flag set is worse. Forms of the loops, the byte reads, the
tests and the types change the registers, but no combination tried gave all three.

The trials leave the main loop for the last scan with a `goto`, which AGENTS.md does not allow: a source to
keep needs another form for that exit, with the same code.

Next: `0x005142A4` (1,304 bytes) sits right before these and may be from the same file; if it is
simpler, its source could show how the original writes the byte reads.
