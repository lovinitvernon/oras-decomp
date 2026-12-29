#include "DllBattle/BattleFlow.h"

// Who was hit in an attack, by how much and how well (all names are guesses).

struct Unk_Damage {
    u16 amount;
    u8 pokemon;
    u8 kind;
    u8 way;
    u8 strong : 1;
    u8 unk_5_1 : 1;
    u8 none : 1;
    u8 best : 1;
    u8 rest : 4;
};
struct Unk_Damages {
    u8 unk_0[2];
    u8 count;
    u8 unk_3[5];
    Unk_Damage list[1];
};

static Unk_BattlePokemon* Get(Unk_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

//! DllBattle:0x00020D3C f_DllBattle_00020D3C set=fpreg
extern "C" u32 f_DllBattle_00020D3C(Unk_Flow* flow, const Unk_Damages* all, Unk_BattlePokemon** list, u16* amounts,
                                    u8* kinds, u8* strengths, u8* ways) {
    u32 i = 0;
    u32 count = 0;
    for (; i < all->count; i++) {
        if (all->list[i].none) {
            continue;
        }
        list[count] = Get(flow->field, all->list[i].pokemon);
        amounts[count] = all->list[i].amount;
        kinds[count] = all->list[i].kind;
        if (!all->list[i].strong) {
            strengths[count] = 0;
        } else {
            strengths[count] = all->list[i].best ? 2 : 1;
        }
        ways[count] = all->list[i].way;
        count++;
    }
    return count;
}
