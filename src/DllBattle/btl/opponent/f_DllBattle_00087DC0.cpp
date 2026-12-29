// file: src/DllBattle/btl/opponent/f_DllBattle_00087DC0.cpp
#include "types.h"

// Opponent AI command reading one battler (guessed layouts).
struct Unk_Mon {
    void* core;
    u8 unk_4[0x8];
    u16 unk_C;
    u8 unk_E[0x4];
    u16 unk_12;
    u16 unk_14;
    u8 unk_16[0x14A];
    u16 unk_160;
    u8 unk_162[0x7];
    u8 unk_169;
    u8 unk_16A;
    u8 unk_16B;
    u8 unk_16C;
    u8 unk_16D;
    u8 unk_16E[0x2];
    u8 unk_170;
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

//! DllBattle:0x00087DC0 f_DllBattle_00087DC0
extern "C" u32 f_DllBattle_00087DC0(Unk_Thinker* me, const s32* args) {
    u32 id = f_DllBattle_00062210(me, args[0]);
    Unk_Mon* who = Who(me, id);
    if (who->unk_16A & 0x20) {
        return 1;
    }
    return 0;
}
