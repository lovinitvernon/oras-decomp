// file: src/DllBattle/btl/opponent/f_DllBattle_0007D28C.cpp
#include "DllBattle/BattleFlow.h"

// An opponent question (guess): the 16-bit value at +0x150 of the pokemon an argument names.

struct Unk_Thinker {
    Unk_Rule* rule;
    Unk_Flow* flow;
    Unk_Field* field;
};

extern "C" u8 f_DllBattle_00062210(Unk_Thinker*, u32);

static Unk_BattlePokemon* Who(Unk_Thinker* me, u32 kind) {
    u32 id = f_DllBattle_00062210(me, kind);
    return f_DllBattle_00076BF0(me->field, id);
}

//! DllBattle:0x0007D28C f_DllBattle_0007D28C
extern "C" u32 f_DllBattle_0007D28C(Unk_Thinker* me, const s32* args) {
    return Who(me, args[0])->unk_150;
}
