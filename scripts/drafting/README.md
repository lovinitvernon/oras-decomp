# Matching many functions at once

How to get from one solved function to dozens, with the commands in this folder. You need the setup that
`python -I scripts/doctor.py` calls `READY`. Everything is read from your own copy of the game and written to
`build/drafting/`: nothing here touches `src/`, and nothing it prints or writes may go into a commit, a message or
a submission, except the C++ you wrote.

Start every command with `python -I`, from the project's folder. `--help` explains each one.

| I want to | Command |
|---|---|
| read functions quickly, or find the ones that call something | `scripts/drafting/listing.py DllField:0x000B387C` |
| find a solved function to learn from | `scripts/drafting/alike.py solved --module DllField` |
| find open functions that one solution covers | `scripts/drafting/alike.py groups --module DllField` |
| see how the sources declare something already | `scripts/drafting/declarations.py --module DllField 4230` |
| check many drafts, each in many wordings | `scripts/drafting/drafts.py build/drafting/doors.cpp` |
| get over the last few wrong registers | `scripts/drafting/reword.py build/drafting/doors.cpp --only b387c` |
| take out what a source does not use | `scripts/drafting/clean_source.py FILE ...` |
| check finished files in every version you have | `scripts/drafting/check_files.py FILE ...` |

## The way that works

1. **Take what costs nothing first.** `scripts/dupes.py`, `tools/twins.py` and `tools/copies.py` find or write exact copies
   of solved functions.
2. **Sort by shape, not by address.** `alike.py groups` puts open functions with the same instructions together. Take the
   group with the most bytes. Without groups: take functions of one class, and what `alike.py solved` puts next to a
   solved one. Claim what you take (`scripts/claim.py`) before you write.
3. **Solve one function of the group alone** until it matches. What you learn there (the order of the fields, where a
   helper sits, which type a number has) is the recipe for the others.
4. **Write the rest in one draft file**, 20 to 60 functions: the shared types and helpers once at the top, one
   description for each class, then the functions. Declare things the way the sources do (`declarations.py`).
5. **Check them all together** with `drafts.py`. It tells the matches, and for the others how far off they are and where.
   Fix the closest first. `structure 0` means the logic is right and only registers differ.
6. **Stop after 8 checks without progress** on a function. Write down what differs and what you tried, share it
   (`claim.py near`), and go on. A function that stays open costs less than an hour lost.
7. **Finish the batch once.** Read every match: is it what a programmer would have written? Then `clean_source.py`,
   `check_files.py`, and submit. Working in the repository itself: put them into `src/` and record once for the
   whole batch (`scripts/report.py record`), not once per function.
8. **Search again.** Every batch makes new solved neighbours, so run `alike.py solved` again after it.

## A draft file

The code in this example is invented; it shows only how a draft is written.

```cpp
#include "types.h"

struct Unk_Door { u8 unk_0[8]; u32 unk_8; };        // names are guesses
extern "C" void F_1048(Unk_Door* door, u32 on);      // F_1048 is written out as f_<Module>_00001048

static bool IsOpen(const Unk_Door* door) { return door->unk_8 != 0; }

//! DllField:0x000B387C
extern "C" void SELF(Unk_Door* door, {{u32||s32||bool}} on) {
    if (IsOpen(door)) {
        {{door->unk_8 = on;; F_1048(door, on)}}
    }
}
```

- `{{a||b}}` tries each text, `{{x = 1;; y = 2}}` every order of the statements, `{{a,, b}}` every order of parameters.
- `{{p: u32 a,, u32 b}}` in a helper and `{{p: a,, b}}` in its call always take the same order: same name, same number.
- The same `//!` line may stand there several times, each with another way to write the function.
- Every other short form is explained at the top of [variants.py](variants.py).

Use choices for what you really cannot tell from the code (a type, an order, a helper or not), at two or three places
at once. Past `--tries` wordings the checker climbs from the best one so far, which finds less.

## What usually moves the last words

- A test or a small calculation in a `static` helper of its own changes which registers are used. armcc puts a helper
  in place when it has one caller, so a helper that several functions of a file share can behave differently from the
  same helper alone: `drafts.py` checks each function alone, `check_files.py` the finished file.
  **This has a limit.** A helper must do something of its own, or be used by two or more functions. A `static` step
  that only passes its arguments on, or the whole body moved into one with its parameters in another order, is not an
  honest match, and `tools/honest.py` does not catch it: leave such a function open
  ([inlined-calls.md](../../docs/findings/inlined-calls.md)).
- The order in which locals get their first value; a value read once into a local, or read again each time.
- An early `return` against an `else`, and which side of an `if` comes first.
- `u32`, `s32`, `u8` and `bool` for the same value, and `const T&` against a value for a parameter.
- Both flag sets are always tried; `set=fpreg` in the answer belongs on the `//!` line.

More of these, with examples: [docs/findings/tricks.md](../../docs/findings/tricks.md),
[docs/findings/inlined-calls.md](../../docs/findings/inlined-calls.md).

## When it does not help

- A single function with a shape of its own: `tools/match.py show` and `check` are quicker.
- A draft that is far off (`structure` above about a tenth of the words): that is logic. `reword.py` only wastes time on it.
- `reword.py` knows nothing of meaning. A winner that changed a type or an order the game's code contradicts is thrown
  away, also when it matches. So is anything `tools/honest.py` calls a trick.
- Pieces of other functions, hand-written assembly and import stubs ([docs/findings/skipped.md](../../docs/findings/skipped.md))
  never match, however many wordings are tried.
