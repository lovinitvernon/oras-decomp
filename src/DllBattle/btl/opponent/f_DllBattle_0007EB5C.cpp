// file: src/DllBattle/btl/opponent/f_DllBattle_0007EB5C.cpp
#include "types.h"

// Opponent AI command reading one battler (guessed layouts).
struct Unk_Mon {
    u8 unk_0[0xC];
    u16 unk_C;
    u8 unk_E[0x4];
    u16 unk_12;
};
struct Unk_Thinker {
    void* rule;
    void* flow;
    void* field;
};

extern "C" {
u8 f_DllBattle_00062210(Unk_Thinker*, u32);
Unk_Mon* f_DllBattle_00076BF0(void*, u32);

}

static Unk_Mon* Who(Unk_Thinker* me, u32 id) {
    return f_DllBattle_00076BF0(me->field, id);
}

//! DllBattle:0x0007EB5C f_DllBattle_0007EB5C
extern "C" u32 f_DllBattle_0007EB5C(Unk_Thinker* me, const s32* args) {
    u32 id = f_DllBattle_00062210(me, args[0]);
    Unk_Mon* who = Who(me, id);
    s32 want = args[1];
    return who->unk_12 == want;
}
