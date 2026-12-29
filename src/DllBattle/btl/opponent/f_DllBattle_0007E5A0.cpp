// file: src/DllBattle/btl/opponent/f_DllBattle_0007E5A0.cpp
#include "types.h"

// Opponent AI command: is the chosen battler's slot ... (guessed layouts).
struct Unk_Mon;
struct Unk_Thinker {
    void* rule;
    void* flow;
    void* field;
};

extern "C" {
u8 f_DllBattle_00062210(Unk_Thinker*, u32);
Unk_Mon* f_DllBattle_00076BF0(void*, u32);
u32 f_DllBattle_0007399C(Unk_Mon*);
}

static Unk_Mon* Who(Unk_Thinker* me, u32 id) {
    return f_DllBattle_00076BF0(me->field, id);
}

//! DllBattle:0x0007E5A0 f_DllBattle_0007E5A0
extern "C" u32 f_DllBattle_0007E5A0(Unk_Thinker* me, const s32* args) {
    u32 id = f_DllBattle_00062210(me, args[0]);
    Unk_Mon* who = Who(me, id);
    return f_DllBattle_0007399C(who) != 0;
}
