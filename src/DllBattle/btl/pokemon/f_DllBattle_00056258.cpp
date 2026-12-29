#include "DllBattle/BattlePokemon.h"
#include "types.h"

// whether the pokemon is transformed into another one
//! DllBattle:0x00056258 f_DllBattle_00056258
extern "C" bool f_DllBattle_00056258(const BattlePokemon* pokemon) {
    return pokemon->isTransformed;
}
