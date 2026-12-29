// file: src/DllBattle/btl/pokemon/f_DllBattle_000D2064.cpp
#include "DllBattle/BattlePokemon.h"
#include "types.h"

// one of the pokemon's conditions, as its packed word

extern "C" void f_DllBattle_000003A8(u32, u32, u32);

//! DllBattle:0x000D2064 f_DllBattle_000D2064
extern "C" u32 f_DllBattle_000D2064(const BattlePokemon* me, u32 i) {
    if (i >= CONDITION_COUNT) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return me->conditions[i].raw;
}
