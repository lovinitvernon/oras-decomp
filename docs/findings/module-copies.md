# Copies that every module carries

Small functions a header or a linked library puts into many programs. One source, compiled per
module, gives every copy. `python -I tools/match.py check` was run on each copy, both versions.

## Matched

| what | copies | source |
| --- | --- | --- |
| the float globals, quad first | 25 x 180 B | `include/Unk_FloatGlobals.h`, `set=fpreg` |
| the float globals, quad last | 10 x 180 B | the same, the quad in an unnamed namespace |
| the settings' constructor | 12 x 144 B | `include/Unk_Settings.h`, one `Unk_Settings.cpp` per program |

The float globals are one quad, two vectors and an array of three angles, built by the file's
static initializer. What decided the code:

- **The two vector classes differ.** With one class for the vectors and the angles, no form we
  tried is right. The vectors' constructor calls a `Set()`; the angles' class only passes its
  arguments to a base class, whose constructor has the initializer list. 924 drafts of 21 class
  forms (each pair, and both flag sets) gave this pair and one other (the vectors on a
  two-float base).
- **Memory order follows linkage first.** Globals are laid out in the order they are defined,
  but one in an unnamed namespace goes after the others when they have external linkage or are
  `static`. That gives the second layout; the order they are built in does not change.
- **The settings' code is a constructor's.** The same assignments in a free function or a
  member function that returns nothing are 3 instructions off.

All class and member names are guesses.

## Open

- **The float globals in code.bin**, `0x004FA998`, `0x0050088C`, `0x004FEF7C`: same code, but the
  file defines the globals and code.bin has no relocations to tie them to the game's addresses,
  as for the quads ([skipped.md](skipped.md), `0x004F9008`).
- **The float globals' third form**, 9 x 220 B: `DllRandomTrade:0x00004614`, `DllBox:0x0001F664`,
  `DllKawaigari:0x00043E4C`, `DllSangoIntro:0x00006E98`, `DllBag:0x00014424`,
  `DllTownmap:0x0000D270`, `DllSparring:0x0001737C`, `DllFieldEventPlayer:0x0000385C`,
  `0x00500428`. The arguments are placed in s0 to s2 and values kept in s16 to s18, as around a
  call, but a `vstmia` stands in each call's place. With an out-of-line constructor 8 of 55
  words differ: the four calls, and the end, where ours makes the last one a tail call and the
  game does not. A call the linker replaced would explain the four, not the end; and
  `inlined()` in `tools/match.py` never accepts a VFP instruction for a call. No module has
  that constructor on its own (8 bytes, `vstmia` and a return).
- **The module-control function of `nn::ro`**, 145 x 172 B, for example `DllBag:0x00014500`: a `switch` of
  five cases over (argument, operation) and an error result. In 115 modules, `DllBackGround:0x0000466C` for
  one, it is the last entry, and the function table ended it after 88 bytes; the ends are corrected in both
  games (22 Dec 2026, owner-approved). A source now gives 40 of the 43 words. The other three are pool words
  that the linker filled in without leaving a relocation: a symbol that is 0 (+0x8C) and two strings at
  `0x30000000` (+0xA0, +0xA4), the address of a section that is not in the file. The check cannot accept them
  as it stands: [decision 0013](../decisions/0013-words-fixed-by-the-linker.md).
