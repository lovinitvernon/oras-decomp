// file: src/DllField/field/subscreen/FieldMenu/f_DllField_000D0E18.cpp
#include "types.h"

// Every name in this file is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Row4C;
struct Unk_Row69;
class Unk_VtJ8;

struct Unk_Row4C {
    u8 pad_0[0x4C];
    u32 unk_4C;
};

struct Unk_Row69 {
    u8 pad_0[0x3C];
    u16 unk_3C;
    u16 unk_3E;
    u8 pad_40[0x28];
    u8 unk_68;
    u8 unk_69;
};

class Unk_VtJ8 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
};

struct Unk_JFirst {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

class Unk_Postman {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual bool vf0C();

    u32 unk_4;
    Unk_JFirst* unk_8;
    u32 unk_C;
    u32 unk_10;
};

extern "C" {
}

//! DllField:0x000D0E18 f_DllField_000D0E18 set=fpreg
struct Unk_MenuPane {
    u8 pad_0[0xB7];
    u8 unk_B7;
};

struct Unk_MenuMark {
    u8 pad_0[0xF8];
    void* unk_F8;
    u8 unk_FC;
};

struct Unk_MenuC {
    u8 pad_0[0x13C];
    Unk_MenuMark* unk_13C;
};

struct Unk_MenuB {
    u8 pad_0[0x28C];
    u8 unk_28C;
};

struct Unk_MenuA {
    u8 pad_0[0x2F8];
    u8 unk_2F8;
};

struct Unk_FieldMenu {
    u8 pad_0[0x1C];
    void* unk_1C;
    u8 pad_20[0xC];
    void* unk_2C;
    u8 pad_30[0x18];
    void* unk_48;
    Unk_MenuA* unk_4C;
    Unk_MenuB* unk_50;
    Unk_MenuC* unk_54;
    u8 pad_58[0x18];
    void* unk_70;
    u8 pad_74[0xC];
    u8 unk_80;
    u8 pad_81[0x1B];
    u8 unk_9C;
    u8 pad_9D[0x3F];
    void* unk_DC;
    u8 pad_E0[0x28];
    void* unk_108;
};

extern "C" {
extern const u32 data_DllField_000FAC68[4];
void f_DllField_000B1C88(void* a0);
void* f_DllField_000E5D98(void* a0);
void f_DllField_00005820(void* a0, u32 a1);
Unk_MenuPane* f_DllField_00001300(void* a0, u32 a1);
void* f_DllField_00000F40(void* a0, u32 a1);
void f_DllField_00005828(void* a0, void* a1, void* a2);
}

static bool IsBusy(Unk_FieldMenu* me, u32 mode) {
    if (mode == 1) {
        if (me->unk_50 != 0 && me->unk_50->unk_28C != 0) {
            return true;
        }
    } else if (mode == 3) {
        if (me->unk_4C != 0 && me->unk_4C->unk_2F8 == 0) {
            return true;
        }
    }
    return false;
}

static bool IsPressed(Unk_FieldMenu* me, u32 kind) {
    return (f_DllField_00001300(me->unk_70, kind)->unk_B7 & 1) != 0;
}

extern "C" void f_DllField_000D0E18(Unk_FieldMenu* me) {
    if (me->unk_48 != 0) {
        f_DllField_000B1C88(me->unk_48);
    }
    if (me->unk_50 != 0) {
        f_DllField_000E5D98(me->unk_1C);
    }
    if (me->unk_54 != 0) {
        Unk_MenuMark* mark = me->unk_54->unk_13C;
        if (mark != 0 && mark->unk_F8 != 0 && mark->unk_FC == 1) {
            f_DllField_00005820(mark->unk_F8, 1);
        }
    }
    u32 mode = me->unk_80;
    if (IsBusy(me, mode)) {
        return;
    }
    if (me->unk_9C != 0 || me->unk_DC == 0) {
        return;
    }
    if (mode != 3 && mode != 1) {
        return;
    }
    for (u32 i = 0; i < 4; i++) {
        if (IsPressed(me, data_DllField_000FAC68[i])) {
            return;
        }
    }
    f_DllField_00005828(me->unk_DC, me->unk_108, f_DllField_00000F40(me->unk_108, 1));
}
