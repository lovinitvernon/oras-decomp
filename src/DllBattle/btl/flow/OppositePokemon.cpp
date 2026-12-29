#include "DllBattle/BattleFlow.h"

// The pokemon opposite a place. Every name is a guess.
static Unk_Entry::One* OneOf(Unk_Entry* entry, u8 side) {
    if (side < 4 && entry->one[side].side != 0xFF) {
        return &entry->one[side];
    }
    return 0;
}

static Unk_BattlePokemon* PokemonOf(Unk_Entry::One* one, u32 index) {
    return index < one->party->count ? one->party->pokemon[index] : 0;
}

//! DllBattle:0x000624E0 f_DllBattle_000624E0
extern "C" Unk_BattlePokemon* f_DllBattle_000624E0(void* me, Unk_Flow* flow, u8 place, u8 i) {
    u32 at = f_DllBattle_00073F0C(flow->rule->setup->mode, place, i);
    u8 side;
    u8 index;
    f_DllBattle_000768E8(flow->rule, at, &side, &index);
    Unk_Entry::One* one = OneOf(flow->unk_0, side);
    if (one == 0) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    return PokemonOf(one, index);
}
