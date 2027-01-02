// file: src/main/unsorted/f_DllBattle_000D10AC.cpp
//! DllBattle:0x000D10AC f_DllBattle_000D10AC
#include "types.h"
// Type and member names are guesses.
struct BattleState { u8 pad[0x815]; u8 flags; };
extern "C" bool f_DllBattle_000D10AC(const BattleState* state, u32 side) {
    return (state->flags & 1) == side;
}
