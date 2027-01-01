#include "DllBattle/BattlePokemon.h"

// A function the program has no copy of: the linker put its one instruction in place of the call and left it out
// (docs/decisions/0012 and 0015). What shows the call, in DllBattle:0x000BA2E8: the type is read from r0 to r0, and only
// then moved to the register that keeps it. The name is a guess.

// inlined: _ZNK13BattlePokemon15GetLastMoveTypeEv
u8 BattlePokemon::GetLastMoveType() const {
    return lastMoveType;
}
