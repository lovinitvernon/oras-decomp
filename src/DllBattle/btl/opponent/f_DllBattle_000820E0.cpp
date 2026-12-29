// file: src/DllBattle/btl/opponent/f_DllBattle_000820E0.cpp
#include "DllBattle/BattlePokemon.h"
#include "types.h"

// Opponent AI command reading one Pokemon (names are guesses).
struct Unk_Thinker {
    void* rule;
    void* flow;
    void* field;
};

extern "C" {
u8 f_DllBattle_00062210(Unk_Thinker*, u32);
BattlePokemon* f_DllBattle_00076BF0(void*, u32);

}

static BattlePokemon* Who(Unk_Thinker* me, u32 id) {
    return f_DllBattle_00076BF0(me->field, id);
}

//! DllBattle:0x000820E0 f_DllBattle_000820E0
extern "C" u32 f_DllBattle_000820E0(Unk_Thinker* me, const s32* args) {
    u32 id = f_DllBattle_00062210(me, args[0]);
    BattlePokemon* who = Who(me, id);
    if (who->stateFlags[0] & (1 << STATE_FLAG_HAD_A_TURN)) {
        return 1;
    }
    return 0;
}
