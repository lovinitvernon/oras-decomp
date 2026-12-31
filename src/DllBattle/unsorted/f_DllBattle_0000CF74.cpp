// file: src/main/unsorted/0000CF74.cpp
//! DllBattle:0x0000CF74 f_DllBattle_0000CF74
#include "DllBattle/BattleCommander.h"

// Inferred command parameters and field meanings.
static BattlePokemon* GetPokemon(Unk_Field* field, u8 index) {
    if (index >= 0x18)
        f_DllBattle_000003A8(0, 0, 0);
    if (!field->pokemon[index])
        f_DllBattle_000003A8(0, 0, 0);
    return field->pokemon[index];
}
static void ForgetState(BattlePokemon* pokemon, u32 condition) {
    pokemon->conditions[condition].raw = 0;
}
static void Forget(BattlePokemon* pokemon, u32 condition) {
    ForgetState(pokemon, condition);
    pokemon->unk_B4[condition] = 0;
}
extern "C" bool f_DllBattle_0000CF74(Unk_Commander* context, u32*, const u32* args) {
    BattlePokemon* pokemon = GetPokemon(context->field, args[0]);
    for (u32 i = 1; i < 6; ++i) {
        Forget(pokemon, i);
        u32 other = static_cast<u16>(i);
        if (other == 2) {
            Forget(pokemon, 9);
        }
    }
    return true;
}
