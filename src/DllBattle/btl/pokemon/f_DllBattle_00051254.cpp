// file: src/DllBattle/btl/pokemon/f_DllBattle_00051254.cpp
#include "DllBattle/BattlePokemon.h"
#include "types.h"

u32 f_DllBattle_0007A934(BattlePokemon*, u32);

// whether the pokemon has all of its health
//! DllBattle:0x00051254 f_DllBattle_00051254 set=fpreg
bool f_DllBattle_00051254(BattlePokemon* pokemon)
{
    return f_DllBattle_0007A934(pokemon, VALUE_HEALTH) == f_DllBattle_0007A934(pokemon, VALUE_MAX_HEALTH);
}
