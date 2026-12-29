// file: src/DllBattle/btl/opponent/f_DllBattle_0007D2B4.cpp
#include "DllBattle/BattleFlow.h"

// An opponent question (guess): whether the pokemon an argument names still has health.

struct Unk_Thinker {
    Unk_Rule* rule;
    Unk_Flow* flow;
    Unk_Field* field;
};

extern "C" u8 f_DllBattle_00062210(Unk_Thinker*, u32);
u32 f_DllBattle_0007A934(Unk_BattlePokemon* pokemon, u32 value);

static Unk_BattlePokemon* Who(Unk_Thinker* me, u32 kind) {
    u32 id = f_DllBattle_00062210(me, kind);
    return f_DllBattle_00076BF0(me->field, id);
}

static bool IsDown(Unk_BattlePokemon* pokemon) {
    return f_DllBattle_0007A934(pokemon, 13) == 0;
}

//! DllBattle:0x0007D2B4 f_DllBattle_0007D2B4
extern "C" u32 f_DllBattle_0007D2B4(Unk_Thinker* me, const s32* args) {
    return !IsDown(Who(me, args[0]));
}
