# Skipped functions

Atlas entries we tried, or looked at, and left unmatched, with the reason. They are kept here
so `scripts/scan.py` leaves them out of new candidate lists (it reads the `Module:0xADDR`
column). Remove a row once its function is matched or its entry is fixed in
`config/as-v1.4/functions.csv`.

Reasons fall in two groups:

- **differs**: a real function whose code we could not reproduce after a few honest tries.
  Worth another look later, when more of its callers or class are known.
- **not a function**: the Atlas entry is not one whole function (a fragment, a thunk, or an
  entry with a wrong size), so `tools/match.py check` cannot give MATCH for it as listed.

| Function | Group | Reason |
|---|---|---|
| DllField:0x0000A094 | differs | Clears the words at +0x14 and +0x18 through `r2`, which means `r1` holds a live argument the function keeps. Unused or unnamed second and third parameters still compile to `r1` as the scratch register. |
| DllField:0x00007E9C | differs | Sets the flag at +0x1C0 and the byte at +0x1C2 from the third argument. Both store orders in the source give the other instruction order. The register choice suggests code around it that is still unknown (for example an inlined caller). |
| DllField:0x000E0D48 | differs | Calls `f_DllField_0006644C` on the object it is given, but the game keeps a full `push {r4, lr}` / `bl` / `pop` frame where armcc makes a tail call from every simple form we tried. Probably a return value converted or discarded in a way we have not found. |
| DllField:0x000E97CC | not a function | A this-adjusting thunk (subtract 0x2C from `this`, then branch to the real overrider). armcc only emits it alongside the full overrider, a larger function we have not matched. |
| DllField:0x00006578 | not a function (for now) | A destructor-like wrapper that calls a base destructor and returns through `pop`. It has to be written as a real `~Class()` with a base class, and match.py finds destructors by class name, which needs a real name for the class (and its base) first. |
| DllBattle:0x00079B48 / 0x00079B70 | not a function | The Atlas entry at 0x79B48 is 48 bytes, but the function there ends at 0x79B70 with `bx lr`. 0x79B70 is the start of another function the Atlas does not list, so neither has a correct size in functions.csv. |
| DllField:0x000B5390 | not a function | A fragment: it sets `r3` and branches into the middle of the next function (a shared tail), so it has no source form of its own. |
