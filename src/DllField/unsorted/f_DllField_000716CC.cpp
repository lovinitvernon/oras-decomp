// file: src/main/unsorted/f_DllField_000716CC__DllField_0x000716CC.cpp
#include "types.h"
// All struct and member names are guesses.

//! DllField:0x000716CC f_DllField_000716CC set=fpreg
struct Unk_Titles {
    u8 unk_0[0x98];
    void* anims;
    u8 unk_9C[0x24];
    void* buttons;
    u8 unk_C4[0x48];
    void* flags;
    void* fade;
    u8 unk_114[0x408];
    u32 mode;
};
extern "C" {
bool f_DllField_00003A50(void*);
bool f_DllField_00003BD8(void*, u32);
void* f_DllField_00002490();
bool f_DllField_00002498(void*);
void* f_DllField_000005F8();
bool f_DllField_00000600(void*);
void f_DllField_00000330(u32, u32, u32);
bool f_DllField_000016F0(void*, u32);
void f_DllField_00003990(void*, u32);
void f_DllField_0007295C(void*, u32, u32, u32);
bool f_DllField_00003E00(void*, u32);
void f_DllField_000008A0(void*, u32, u32);
void f_DllField_00003A00(void*, u32, u32);
bool f_DllField_00000728(void*);
void f_DllField_00003B18(void*);
void f_DllField_00074630(void*, u32, u32, u32);
}
static inline u32 FindMode(Unk_Titles* me) {
    if (!f_DllField_00003BD8(me->flags, 2)) {
        return 0;
    }
    if (!f_DllField_00002498(f_DllField_00002490())) {
        return 3;
    }
    return f_DllField_00000600(f_DllField_000005F8()) ? 2 : 1;
}
static inline void Step(Unk_Titles* me, s32 i, u8 shown) {
    if (shown == 1) {
        f_DllField_00074630(me, 0, i, 1);
    } else if (f_DllField_000016F0(me->anims, i)) {
        f_DllField_00003990(me->anims, i);
    }
}
extern "C" void f_DllField_000716CC(Unk_Titles* me) {
    if (f_DllField_00003A50(me->fade)) {
        return;
    }
    u32 mode = FindMode(me);
    if (me->mode == mode) {
        return;
    }
    me->mode = mode;
    u8 shown[3] = {0, 0, 0};
    switch (me->mode) {
    case 0:
        f_DllField_0007295C(me, 0, 0xD1, 0);
        if (f_DllField_00003E00(me->buttons, 7)) {
            u32 button = 7;
            f_DllField_000008A0(me->buttons, button, 1);
        }
        break;
    case 1:
        f_DllField_0007295C(me, 0, 0xD1, 1);
        if (!f_DllField_00003E00(me->buttons, 7)) {
            u32 button = 7;
            f_DllField_00003A00(me->buttons, button, 1);
        }
        shown[1] = 1;
        break;
    case 2:
        f_DllField_0007295C(me, 0, 0xD1, 1);
        if (!f_DllField_00003E00(me->buttons, 7)) {
            u32 button = 7;
            f_DllField_00003A00(me->buttons, button, 1);
        }
        shown[2] = 1;
        break;
    case 3:
        f_DllField_0007295C(me, 0, 0xD1, 1);
        if (me->buttons != 0 && f_DllField_00000728(me->buttons)) {
            f_DllField_00003B18(me->buttons);
        }
        if (f_DllField_00003E00(me->buttons, 7)) {
            u32 button = 7;
            f_DllField_000008A0(me->buttons, button, 0);
        }
        shown[0] = 1;
        break;
    default:
        f_DllField_00000330(0, 0, 0);
        break;
    }
    for (s32 i = 7; i <= 9; i++) {
        Step(me, i, shown[i - 7]);
    }
}
