// file: src/DllBattle/btl/flow/f_DllBattle_0006B990.cpp
#include "DllBattle/BattleFlow.h"

// Steps of the battle that decide what a move does (all names are guesses).

//! DllBattle:0x0006B990 f_DllBattle_0006B990 set=fpreg
static u8 Has(const Unk_Rule* rule, u8 side) {
    if (side < 4) {
        for (u32 i = 0; i < 10; i += 2) {
            if (rule->sides[i] == side || rule->sides[i + 1] == side) {
                return 1;
            }
        }
    }
    return 0;
}
static const Unk_Party* Party(const Unk_Field* field, u32 side) {
    if (side >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return &field->parties[side];
}
static u32 Health(BattlePokemon* pokemon) {
    return f_DllBattle_0007A934(pokemon, VALUE_HEALTH);
}
static u8 Standing(const Unk_Party* party) {
    BattlePokemon* const* list = party->pokemon;
    s32 i;
    u32 count;
    for (i = 0, count = 0; i < party->count; i++) {
        BattlePokemon* pokemon = list[i];
        if (!f_DllBattle_00000850(pokemon->savedPokemon, 2) && Health(pokemon) != 0) {
            count++;
        }
    }
    return count;
}
extern "C" u32 f_DllBattle_0006B990(Unk_Flow* flow) {
    u8 stands[2];
    stands[1] = 0;
    stands[0] = 0;
    for (u32 i = 0; i < 4; i++) {
        if (Has(flow->rule, i)) {
            const Unk_Party* party = Party(flow->field, i);
            u32 half = i & 1;
            if (Standing(party) != 0) {
                stands[half] = 1;
            }
        }
    }
    return stands[0] == 0 || stands[1] == 0;
}
