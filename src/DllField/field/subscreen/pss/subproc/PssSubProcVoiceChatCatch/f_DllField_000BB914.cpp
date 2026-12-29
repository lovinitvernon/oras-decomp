// file: src/DllField/field/subscreen/pss/subproc/PssSubProcVoiceChatCatch/f_DllField_000BB914.cpp
#include "types.h"

// A step of a page that waits, opens its menu and then sends the picked one.
// Every name is a guess: only the offsets, the values and the calls are the game's.

class Unk_Vt8b {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf8(void* a1);
};

struct Unk_Text16 {
    u32 unk_0[4];
};

class Unk_Named10 {
public:
    virtual Unk_Text16 vf0();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual u32 vf10();
};

struct Unk_Param38 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u8 unk_10;
    u8 pad_11[8];
    u8 unk_19;
    u8 pad_1A[0xE];
    u32 unk_28;
    u8 unk_2C;
    u8 unk_2D;
    u8 pad_2E[0xA];
};

struct Unk_PageA {
    u8 pad_0[0x1C];
    void* unk_1C;
    Unk_Vt8b* unk_20;
    void* unk_24;
    Unk_Param38* unk_28;
    u32 unk_2C;
    u8 pad_30[0x14];
    Unk_Named10* unk_44;
    u8 pad_48[8];
    u8 unk_50;
    u8 pad_51[7];
    u32 unk_58;
    u32 unk_5C;
    void* unk_60;
    void* unk_64;
};

extern "C" {
void* memset(void*, int, unsigned int);
void* f_DllField_000005C8(void* a0);
void f_DllField_00000810(u32 a0);
void f_DllField_00000880(void* a0);
void f_DllField_00003AF0(void* a0, u32 a1);
Unk_Vt8b* f_DllField_00003C78(void* a0, Unk_Param38* a1);
bool f_DllField_000053D0(void* a0);
bool f_DllField_00005468(void* a0);
void f_DllField_00005470(void* a0, const Unk_Text16& a1, u32 a2, u32 a3);
bool f_DllField_00070880(void* a0);
void f_DllField_000708C4(void* a0, void* a1);
u8 f_DllField_000BB634(void* a0);
}

static void Send(Unk_PageA* page, u32 on) {
    if (page->unk_64 != 0) {
        void* store = f_DllField_000005C8(page->unk_60);
        f_DllField_00005470(store, page->unk_44->vf0(), page->unk_44->vf10(), on);
        f_DllField_00003AF0(page->unk_24, 1);
        f_DllField_00000880(page->unk_64);
    }
}

static void Open(Unk_PageA* page) {
    Unk_Param38* param = page->unk_28;
    memset(param, 0, sizeof(Unk_Param38));
    param->unk_4 = page->unk_2C;
    param->unk_8 = page->unk_58;
    param->unk_C = page->unk_5C;
    param->unk_10 = 3;
    param->unk_28 = 0x14C;
    param->unk_2C = 0;
    param->unk_2D = 0;
    f_DllField_000708C4(page, &page->unk_20);
    page->unk_20 = f_DllField_00003C78(page->unk_1C, param);
    page->unk_20->vf8(page->unk_1C);
}

static u8 Start(Unk_PageA* page) {
    if (!f_DllField_00070880(page)) {
        void* store = f_DllField_000005C8(page->unk_60);
        if (page->unk_28->unk_19 != 0) {
            if (f_DllField_00005468(store) && f_DllField_000053D0(store)) {
                Open(page);
                return 2;
            }
            return 4;
        }
        f_DllField_00000810(1);
        return 3;
    }
    return 1;
}

static u8 Wait(Unk_PageA* page) {
    return f_DllField_00070880(page) ? 2 : 3;
}

//! DllField:0x000BB914 f_DllField_000BB914 set=fpreg
extern "C" u32 f_DllField_000BB914(Unk_PageA* a0) {
    switch (a0->unk_50) {
    case 0:
        a0->unk_50 = f_DllField_000BB634(a0);
        break;
    case 1:
        a0->unk_50 = Start(a0);
        break;
    case 2:
        a0->unk_50 = Wait(a0);
        break;
    }
    if (a0->unk_50 == 4) {
        return 0x5C;
    }
    if (a0->unk_50 == 3) {
        Send(a0, 0);
        return 0x59;
    }
    return 0;
}
