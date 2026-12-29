// file: src/DllBattle/btl/opponent/f_DllBattle_0008018C.cpp
#include "types.h"

// Opponent AI command reading one battler (guessed layouts).
struct Unk_Mon {
    void* core;
    u8 unk_4[0x8];
    u16 unk_C;
    u8 unk_E[0x4];
    u16 unk_12;
    u8 unk_14[0x158];
    u8 unk_16C;
};
struct Unk_Thinker {
    void* rule;
    void* flow;
    void* field;
};

extern "C" {
u8 f_DllBattle_00062210(Unk_Thinker*, u32);
Unk_Mon* f_DllBattle_00076BF0(void*, u32);
u32 f_DllBattle_000009B0(void*);
}

static Unk_Mon* Who(Unk_Thinker* me, u32 id) {
    return f_DllBattle_00076BF0(me->field, id);
}

//! DllBattle:0x0008018C f_DllBattle_0008018C
extern "C" u32 f_DllBattle_0008018C(Unk_Thinker* me, const s32* args) {
    u32 id = f_DllBattle_00062210(me, args[0]);
    Unk_Mon* who = Who(me, id);
    return f_DllBattle_000009B0(who->core);
}
