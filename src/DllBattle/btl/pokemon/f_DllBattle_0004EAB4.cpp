// file: src/DllBattle/btl/pokemon/f_DllBattle_0004EAB4.cpp
#include "DllBattle/BattlePokemon.h"
#include "types.h"

// whether the pokemon looks like another one (Illusion)
//! DllBattle:0x0004EAB4 f_DllBattle_0004EAB4
bool f_DllBattle_0004EAB4(const BattlePokemon* self) {
    return self->hasIllusion;
}
