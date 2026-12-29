#include "types.h"

// What a page does when one of its steps ends, and which of its moves are stopped and started for a turn.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

extern "C" {
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_00003A60(void* a0);
void f_DllField_00003B18(void* a0);
void f_DllField_00004B38(void* a0);
void f_DllField_00072460(void* a0);
void f_DllField_000724F4(void* a0);
void f_DllField_0007295C(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_000729F0(void* a0);
void f_DllField_00072B30(void* a0);
u32 f_DllField_00072D98(void* a0, u32 a1);
void f_DllField_00072F8C(void* a0);
void f_DllField_00074630(void* a0, u32 a1, u32 a2, u32 a3);
}

struct Unk_QHasA0 {
    u8 pad_0[0xA0];
    void* unk_A0;
};

struct Unk_At7444C {
    u8 pad_0[0x10];
    Unk_QHasA0* unk_10;
};

static void StopQ(Unk_QHasA0* owner, u32 id) {
    if (f_DllField_000016F0(owner->unk_A0, id)) {
        f_DllField_00003990(owner->unk_A0, id);
    }
}

struct Unk_QHas5C {
    u8 pad_0[0x5C];
    u8 unk_5C;
};

class Unk_AtAE6E4 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(u32 a1);

    u8 pad_4[0xBC];
    void* unk_C0;
    u8 pad_C4[0x4C];
    void* unk_110;
    u8 pad_114[0x20];
    Unk_QHas5C* unk_134;
    u8 pad_138[0x7C];
    u32 unk_1B4;
};

//! DllField:0x0007444C f_DllField_0007444C set=fpreg
extern "C" void f_DllField_0007444C(Unk_At7444C* a0, u32 a1) {
    for (s32 i = 0x16; i <= 0x19; i++) {
        StopQ(a0->unk_10, i);
    }
    StopQ(a0->unk_10, 0xE);
    StopQ(a0->unk_10, 0xF);
    StopQ(a0->unk_10, 0x12);
    StopQ(a0->unk_10, 0x13);
    switch (a1) {
    case 0:
    case 3:
        f_DllField_00074630(a0->unk_10, 1, 0xF, 1);
        f_DllField_00074630(a0->unk_10, 1, 0x13, 1);
        break;
    case 1:
        f_DllField_00074630(a0->unk_10, 1, 0xE, 1);
        f_DllField_00074630(a0->unk_10, 1, 0xE, 1);
        f_DllField_00074630(a0->unk_10, 1, 0x13, 1);
        break;
    case 2:
        f_DllField_00074630(a0->unk_10, 1, 0x12, 1);
        f_DllField_00074630(a0->unk_10, 1, 0xF, 1);
        f_DllField_00074630(a0->unk_10, 1, 0x12, 1);
        break;
    }
    f_DllField_00074630(a0->unk_10, 1, a1 + 0x16, 1);
}

//! DllField:0x000AE6E4 f_DllField_000AE6E4
extern "C" u32 f_DllField_000AE6E4(Unk_AtAE6E4* a0) {
    if (a0->unk_1B4 == 0x1) {
        a0->vf10(0);
        return f_DllField_00072D98(a0, 0);
    } else if (a0->unk_1B4 == 0x2) {
        a0->vf10(0);
        return f_DllField_00072D98(a0, 1);
    } else if (a0->unk_1B4 == 0x3) {
        a0->vf10(0);
        return f_DllField_00072D98(a0, 2);
    } else if (a0->unk_1B4 == 0x4) {
        a0->vf10(0);
        return f_DllField_00072D98(a0, 3);
    } else if (a0->unk_1B4 == 0xa) {
        a0->vf10(0);
        f_DllField_00072B30(a0);
        f_DllField_000729F0(a0);
        f_DllField_00003A60(a0->unk_110);
    } else if (a0->unk_1B4 == 0xb) {
        a0->vf10(0);
        f_DllField_00004B38(a0->unk_110);
        f_DllField_00003B18(a0->unk_C0);
        f_DllField_0007295C(a0, 0, 0x14, 0);
        f_DllField_0007295C(a0, 0, 0x12, 0);
        if (a0->unk_134 != 0 && a0->unk_134->unk_5C == 0) {
            f_DllField_00072F8C(a0->unk_134);
        }
        f_DllField_000724F4(a0);
    } else if (a0->unk_1B4 == 0xc) {
        a0->vf10(0);
        f_DllField_00072460(a0);
    } else if (a0->unk_1B4 == 0x11) {
        a0->vf10(0);
    }
    return 0;
}
