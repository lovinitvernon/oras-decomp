#include "DllBattle/BattleFlow.h"

// Which pokemon a check of the opponent is about (guesses).

// What the computer's opponent looks at when it weighs a move (names are guesses).
struct Unk_Thinker {
    Unk_Rule* rule;
    Unk_Flow* flow;
    Unk_Field* field;
    u8 unk_C[0xC];
    u8 mode;
    u8 unk_19[3];
    Unk_BattlePokemon* pair[2];  // its own and the other one
    u8 unk_24[0x9E];
    u8 firstId;
    u8 secondId;
    u8 at;  // which of its moves
    u8 unk_C5;
    u16 move;
};

extern "C" {
u32 f_DllBattle_00062210(Unk_Thinker* me, u32 kind);
u16 f_DllBattle_0006D414(Unk_Flow* flow, Unk_BattlePokemon* pokemon, u32 a);
u32 f_DllBattle_00069A1C(Unk_Flow* flow, u8 by, u8 to, u16 move);
u32 f_DllBattle_0006228C(void* rule, u32 id, u32 a);
void f_DllBattle_000003A8(u32, u32, u32);
}

//! DllBattle:0x00062210 f_DllBattle_00062210
extern "C" u32 f_DllBattle_00062210(Unk_Thinker* me, u32 kind) {
    switch (kind) {
        case 0:
            return me->secondId;
        case 1:
            return me->firstId;
        case 2:
        case 3: {
            u32 id = kind == 3 ? me->firstId : me->secondId;
            if (me->mode == 1 || me->mode == 2 || me->mode == 4) {
                return f_DllBattle_0006228C(me->rule, id, 1);
            }
            return id;
        }
    }
    f_DllBattle_000003A8(0, 0, 0);
    return me->firstId;
}
