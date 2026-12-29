// file: src/DllBattle/btl/opponent/f_DllBattle_0007E3EC.cpp
#include "DllBattle/BattleFlow.h"

// An opponent question (guess): value 0x11 (its ability) of the pokemon an argument names.

struct Unk_Thinker {
    Unk_Rule* rule;
    Unk_Flow* flow;
    Unk_Field* field;
};

extern "C" u8 f_DllBattle_00062210(Unk_Thinker*, u32);
u32 f_DllBattle_0007A934(BattlePokemon* pokemon, u32 value);

static BattlePokemon* Who(Unk_Thinker* me, u32 kind) {
    u32 id = f_DllBattle_00062210(me, kind);
    return f_DllBattle_00076BF0(me->field, id);
}

//! DllBattle:0x0007E3EC f_DllBattle_0007E3EC
extern "C" u32 f_DllBattle_0007E3EC(Unk_Thinker* me, const s32* args) {
    return f_DllBattle_0007A934(Who(me, args[0]), VALUE_WORKING_ABILITY);
}
