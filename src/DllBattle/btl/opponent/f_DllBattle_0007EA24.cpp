// file: src/DllBattle/btl/opponent/f_DllBattle_0007EA24.cpp
#include "DllBattle/BattleFlow.h"

// What the opponent asks before it chooses a move (names are guesses).

struct Unk_Thinker {
    Unk_Rule* rule;
    Unk_Flow* flow;
    Unk_Field* field;
    u8 unk_C[0xC];
    u8 mode;
    u8 unk_19[3];
    BattlePokemon* pair[2];  // its own and the other one
    u8 unk_24[0x9E];
    u8 firstId;
    u8 secondId;
    u8 at;  // which of its moves
    u8 unk_C5;
    u16 move;
};

extern "C" {
u32 f_DllBattle_00062210(Unk_Thinker* me, u32 kind);
}

// the pokemon a check asks about
static BattlePokemon* Who(Unk_Thinker* me, u32 kind) {
    u32 id = f_DllBattle_00062210(me, kind);
    return f_DllBattle_00076BF0(me->field, id);
}

static bool IsNew(Unk_Condition time) {
    return time.kind != 0 && time.kind == 1 && time.turns == 15;
}

//! DllBattle:0x0007EA24 f_DllBattle_0007EA24
extern "C" u32 f_DllBattle_0007EA24(Unk_Thinker* me, const s32* args) {
    return IsNew(Who(me, args[0])->conditions[CONDITION_POISON]) ^ 1;
}
