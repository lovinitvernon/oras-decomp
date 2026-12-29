#include "types.h"

// A stage, a talker and two sources of the map code.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_TwoSources {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x10];
    void* unk_20;
    void* unk_24;
};

struct Unk_Stage {
    u8 pad_0[0x20];
    void* unk_20;
    u8 pad_24[0xD];
    u8 unk_31;
};

class Unk_Talker {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
    virtual void vf10();
    virtual void vf14();
    virtual u32 vf18(u32 a1);
    u8 pad_4[0x124];
    f32 unk_128;
};

struct Unk_TalkOwner {
    u8 pad_0[0x1B0];
    Unk_Talker* unk_1B0;
    u8 pad_1B4;
    u8 unk_1B5;
};

extern "C" {
bool f_DllField_00000DF0(void* a0);
void f_DllField_00001870(u32 a0, u32 a1, s32 a2);
void f_DllField_00001E90(Unk_Talker* a0, f32 a1);
void f_DllField_00001890(void* a0);
void f_DllField_00088CF8(void* a0);
void f_DllField_00088CCC(void* a0, u32 a1, void* a2);
void f_DllField_00088C90(void* a0);
void f_DllField_00088C54(void* a0);
void f_DllField_000002D8(void* a0);
}

//! DllField:0x0002ADFC f_DllField_0002ADFC
extern "C" bool f_DllField_0002ADFC(Unk_Stage* stage) {
    bool done = false;
    switch (stage->unk_31) {
    case 0:
        if (f_DllField_00000DF0(stage->unk_20)) {
            f_DllField_00001890(stage->unk_20);
            stage->unk_31++;
        }
        break;
    case 1:
        f_DllField_00001870(0x000A00A9, 0, -1);
        done = true;
        stage->unk_31++;
        break;
    }
    return done;
}

//! DllField:0x0002B2B4 f_DllField_0002B2B4
extern "C" void f_DllField_0002B2B4(Unk_TwoSources* sources) {
    if (sources->unk_20 != 0) {
        f_DllField_00088CF8(sources->unk_20);
        f_DllField_00088CCC(sources->unk_20, 0, sources->unk_20);
        f_DllField_00088C90(sources->unk_20);
    }
    if (sources->unk_24 != 0) {
        f_DllField_00088C54(sources->unk_24);
    }
    if (sources->unk_C != 0) {
        f_DllField_000002D8(sources->unk_C);
        sources->unk_C = 0;
    }
}

//! DllField:0x0003B74C f_DllField_0003B74C set=fpreg
extern "C" u32 f_DllField_0003B74C(Unk_TalkOwner* owner, u32 a1, u8 kind, f32 speed) {
    u32 result = 0;
    if (owner->unk_1B0 != 0) {
        result = owner->unk_1B0->vf18(a1);
        owner->unk_1B0->unk_128 = speed;
        f_DllField_00001E90(owner->unk_1B0, 0.0f);
        owner->unk_1B5 = kind;
    }
    return result;
}
