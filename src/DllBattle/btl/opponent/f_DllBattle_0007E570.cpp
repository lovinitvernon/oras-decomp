// file: src/DllBattle/btl/opponent/f_DllBattle_0007E570.cpp
#include "DllBattle/BattleFlow.h"

// An opponent question (guess): whether the pokemon an argument names has a stand-in with health.

struct Unk_Thinker {
    Unk_Rule* rule;
    Unk_Flow* flow;
    Unk_Field* field;
};

extern "C" u8 f_DllBattle_00062210(Unk_Thinker*, u32);

static BattlePokemon* Who(Unk_Thinker* me, u32 kind) {
    u32 id = f_DllBattle_00062210(me, kind);
    return f_DllBattle_00076BF0(me->field, id);
}

//! DllBattle:0x0007E570 f_DllBattle_0007E570
extern "C" u32 f_DllBattle_0007E570(Unk_Thinker* me, const s32* args) {
    return Who(me, args[0])->substituteHealth != 0;
}
