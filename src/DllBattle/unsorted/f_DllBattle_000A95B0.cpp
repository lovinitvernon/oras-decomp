// file: src/main/unsorted/f_DllBattle_000A95B0.cpp
#include "DllBattle/BattleFlow.h"

// Chooses a pokemon that stands for a place of the field (all names are guesses).

struct Unk_Chooser {
    Unk_Rule* rule;
    u32 unk_4;
    Unk_Field* field;
    u8 unk_C[0xC];
    u8 mode;
};

static u8 SideOf(Unk_Rule* rule, u32 place) {
    if (place >= 10) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return rule->sides[place];
}

static Unk_Party* PartyOf(Unk_Field* field, u32 side) {
    return &field->parties[side];
}

extern "C" u32 f_DllBattle_00000490(u32);

//! DllBattle:0x000A95B0 f_DllBattle_000A95B0 set=fpreg
extern "C" BattlePokemon* f_DllBattle_000A95B0(Unk_Chooser* me, u32 place) {
    if (me->mode == 3) {
        u8 side = SideOf(me->rule, place);
        u8 list[3];
        u32 count = 0;
        for (u32 i = 0; i < 3; i++) {
            BattlePokemon* pokemon = PartyOf(me->field, side)->Get(i);
            if (f_DllBattle_00000850(pokemon->savedPokemon, 2) == 0 &&
                f_DllBattle_0007A934(pokemon, VALUE_HEALTH) != 0) {
                list[count++] = i;
            }
        }
        if (count != 0) {
            u32 at = f_DllBattle_00000490(count);
            return PartyOf(me->field, side)->Get(list[at]);
        }
        f_DllBattle_000003A8(0, 0, 0);
        return f_DllBattle_00076BF0(me->field, place);
    }
    return f_DllBattle_00076BF0(me->field, place);
}
