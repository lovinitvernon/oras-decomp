// file: src/DllBattle/btl/opponent/f_DllBattle_0007F5D0.cpp
#include "types.h"

// Opponent AI command reading one battler (guessed layouts).
struct Unk_Mon {
    u8 unk_0[0xC];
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

}

static Unk_Mon* Who(Unk_Thinker* me, u32 id) {
    return f_DllBattle_00076BF0(me->field, id);
}

//! DllBattle:0x0007F5D0 f_DllBattle_0007F5D0
extern "C" u32 f_DllBattle_0007F5D0(Unk_Thinker* me, const s32* args) {
    u32 id = f_DllBattle_00062210(me, args[0]);
    Unk_Mon* who = Who(me, id);
    if (who->unk_16C & 1) {
        return 1;
    }
    return 0;
}
