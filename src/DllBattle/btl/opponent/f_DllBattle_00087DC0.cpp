// file: src/DllBattle/btl/opponent/f_DllBattle_00087DC0.cpp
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

//! DllBattle:0x00087DC0 f_DllBattle_00087DC0
extern "C" u32 f_DllBattle_00087DC0(Unk_Thinker* me, const s32* args) {
    u32 id = f_DllBattle_00062210(me, args[0]);
    BattlePokemon* who = Who(me, id);
    if (who->stateFlags[1] & (1 << (STATE_FLAG_FLASH_FIRE - 8))) {
        return 1;
    }
    return 0;
}
