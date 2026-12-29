// file: src/DllBattle/btl/pokemon/f_DllBattle_0007A200.cpp
#include "types.h"
#include "DllBattle/BattleTypes.h"

extern "C" void f_DllBattle_00076C38(Unk_BattlePokemon* pokemon, u32 a);
void f_DllBattle_00000450(void* data);
void f_DllBattle_0007A234(Unk_BattlePokemon* pokemon, void* data, u32 a, u32 b);

// like the form change next to it, but with a call that takes only the data (code.bin 0x3B41F8); the tail branch was dropped by the linker
//! DllBattle:0x0007A200 f_DllBattle_0007A200 set=fpreg
void f_DllBattle_0007A200(Unk_BattlePokemon* pokemon)
{
    f_DllBattle_00076C38(pokemon, 0);
    void* data = pokemon->unk_0;
    f_DllBattle_00000450(data);
    f_DllBattle_0007A234(pokemon, data, 1, 1);
}
