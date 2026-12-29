// file: src/DllBattle/btl/pokemon/f_DllBattle_00051254.cpp
#include "types.h"

u32 f_DllBattle_0007A934(void*, u32);

// true when the value of kind 0xD (current HP, guessed) equals kind 0xE (max HP, guessed)
//! DllBattle:0x00051254 f_DllBattle_00051254 set=fpreg
bool f_DllBattle_00051254(void* pokemon)
{
    return f_DllBattle_0007A934(pokemon, 0xD) == f_DllBattle_0007A934(pokemon, 0xE);
}
