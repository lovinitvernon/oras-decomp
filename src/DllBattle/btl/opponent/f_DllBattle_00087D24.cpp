// file: src/DllBattle/btl/opponent/f_DllBattle_00087D24.cpp
#include "DllBattle/BattleFlow.h"

// What the opponent asks before it chooses a move (names are guesses).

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
u32 f_DllBattle_000A96C0(Unk_Thinker* me, u32 kind);
}

// the pokemon a check asks about
static Unk_BattlePokemon* Who(Unk_Thinker* me, u32 kind) {
    u32 id = f_DllBattle_00062210(me, kind);
    return f_DllBattle_00076BF0(me->field, id);
}

//! DllBattle:0x00087D24 f_DllBattle_00087D24 set=fpreg
extern "C" u32 f_DllBattle_00087D24(Unk_Thinker* me, const s32* args) {
    Who(me, args[0]);
    u8 kind = args[1];
    return f_DllBattle_000A96C0(me, args[0]) == kind;
}
