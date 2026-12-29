// file: src/DllField/field/subscreen/pss/subproc/PssSubProcTradeRequestWithIR/f_DllField_000C0D34.cpp
#include "types.h"

// A step of a field page: waits for the page and then picks what happens to the person that was
// touched. Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_PersonKey {
    u32 unk_0[4];
};

class Unk_CallPage {
public:
    virtual void vf00();
    virtual void vf04();
    virtual u32 vf08();
    virtual u32 vf0C(void* a1);
};

struct Unk_CallOwner {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_CallStep {
    u8 pad_0[0x18];
    Unk_CallOwner* unk_18;
    void* unk_1C;
    Unk_CallPage* unk_20;
    void* unk_24;
    u8 pad_28[8];
    bool unk_30;
    u8 pad_31[0x2F];
    void* unk_60;
    u8 pad_64[0x24];
    Unk_PersonKey unk_88;
    u8 pad_98[0xB];
    bool unk_A3;
};

extern "C" {
void f_DllField_00000568(u32 a0, u32 a1, u32 a2, u32 a3);
Unk_PersonKey f_DllField_000005A0(void* a0);
u32 f_DllField_000005C0(void* a0);
void* f_DllField_000005C8(void* a0);
u32 f_DllField_000005D8(void* a0);
bool f_DllField_00000600(void* a0);
bool f_DllField_000007E8();
void* f_DllField_00000878(void* a0, const Unk_PersonKey* a1);
void f_DllField_00000890(void* a0);
void f_DllField_00003AF0(void* a0, u32 a1);
void* f_DllField_00003D60();
bool f_DllField_00003D68(void* a0);
void f_DllField_00003DC0(void* a0);
u32* f_DllField_000051B0(void* a0);
bool f_DllField_00005248(void* a0, u32 a1);
void f_DllField_000055E8(void* a0, const Unk_PersonKey& a1, u32 a2, u32 a3);
bool f_DllField_00005630(void* a0);
void f_DllField_00005638(void* a0, const Unk_PersonKey* a1, u32 a2);
bool f_DllField_00070460(void* a0, u32 a1);
void f_DllField_000708C4(void* a0, void* a1);
void f_DllField_000C02E0(void* a0);
}

//! DllField:0x000C0D34 f_DllField_000C0D34 set=fpreg
static void CheckPage(Unk_CallStep* me) {
    if (me->unk_20 != 0 && me->unk_20->vf0C(me->unk_1C) != 0) {
        f_DllField_000708C4(me, &me->unk_20);
    }
}

static bool IsReady(Unk_CallStep* me) {
    return f_DllField_000007E8() && !f_DllField_00003D68(f_DllField_00003D60())
        && (!me->unk_30 || f_DllField_00000600(me->unk_18->unk_24));
}

static u32 Call(Unk_CallStep* me, void* person) {
    void* own = f_DllField_000005C8(me->unk_60);
    f_DllField_000708C4(me, &me->unk_20);
    f_DllField_00005638(own, &me->unk_88, *f_DllField_000051B0(person));
    f_DllField_00003AF0(me->unk_24, 1);
    f_DllField_00003DC0(own);
    u32 value = f_DllField_000005D8(person);
    Unk_PersonKey sent;
    sent = f_DllField_000005A0(own);
    f_DllField_000055E8(person, sent, value, 1);
    return 0xB;
}

extern "C" u32 f_DllField_000C0D34(Unk_CallStep* me) {
    void* person = f_DllField_00000878(me->unk_60, &me->unk_88);
    if (person != 0 && !f_DllField_00005630(person)) {
        f_DllField_00000890(person);
    }
    CheckPage(me);
    if (!IsReady(me)) {
        return 0xE;
    }
    if (f_DllField_00070460(me, 0x15F90)) {
        if (me->unk_20 != 0) {
            f_DllField_000708C4(me, &me->unk_20);
        }
        f_DllField_000C02E0(me);
        return 0xA;
    }
    Unk_CallPage* page = me->unk_20;
    if (person != 0 && (page == 0 || f_DllField_00005248(page, 0))) {
        u32 kind = f_DllField_000005C0(person);
        if (kind == 0x1B) {
            if (me->unk_A3) {
                return Call(me, person);
            }
            f_DllField_00000568(1, 4, 1, 0);
            me->unk_A3 = true;
            return 7;
        }
        if (kind == 0x17) {
            f_DllField_000708C4(me, &me->unk_20);
            f_DllField_000C02E0(me);
            return 0xA;
        }
    }
    return 7;
}
