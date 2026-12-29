#include "types.h"

// Waiting steps of a key page and its events.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Event;
class Unk_Asker {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C(Unk_Event* a1, u32 a2, u32 a3, u32 a4, u32 a5);
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual u32 vf34(Unk_Event* a1);
    virtual void vf38();
    virtual void vf3C(Unk_Event* a1);
    virtual u32 vf40(Unk_Event* a1);
};

struct Unk_Event {
    u8 pad_0[0x1C];
    u32 unk_1C;
    u32 unk_20;
    bool unk_24;
};

struct Unk_Heard {
    void* unk_0;
    u8 unk_4;
    u8 unk_5;
    u8 pad_6[2];
};

struct Unk_HeardList {
    u32 unk_0;
    Unk_Heard unk_4[8];
};

class Unk_Heard54 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(u32 a1);
    u8 pad_4[0xD8];
    u8 unk_DC[0x6C];
    Unk_HeardList unk_148;
    u8 pad_18C[0x28];
    u32 unk_1B4;
};

struct Unk_KeyPage {
    u8 pad_0[0x54];
    Unk_Heard54* unk_54;
    u8 pad_58[0x14];
    void* unk_6C;
    u8 pad_70[0x4];
    void* unk_74;
    u8 pad_78[0x8];
    u8 unk_80;
    u8 pad_81[0x1B];
    bool unk_9C;
    u8 pad_9D[0x13];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
    u8 pad_BC[0x10];
    u8 unk_CC;
    u8 pad_CD[0x57];
    u32 unk_124;
};

extern const u32 data_DllField_000F9FB0[][2];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
u32 f_DllField_00000BF8(u32 a0);
bool f_DllField_00001260(void* a0, u32 a1);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
bool f_DllField_0006C9AC(Unk_KeyPage* a0);
void f_DllField_000011B8(void* a0, u32 a1, u32 a2);
void f_DllField_00001318(void* a0, u32 a1, f32 a2);
void f_DllField_000011C0(void* a0, u32 a1, u32 a2);
}

static void Restart(void* anims, u32 id) {
    if (f_DllField_000016F0(anims, id)) {
        f_DllField_00003990(anims, id);
    }
    f_DllField_000011B8(anims, id, 1);
    f_DllField_00001318(anims, id, 0.0f);
    f_DllField_000011C0(anims, id, 1);
}

static void ClearKeys(Unk_KeyPage* page) {
    page->unk_B0 = 0;
    page->unk_B4 = 0;
    page->unk_B8 = 0;
}

static u32 Finish(Unk_Asker* asker, Unk_Event* event) {
    asker->vf3C(event);
    return asker->vf34(event);
}

static u32 NextWait(Unk_KeyPage* page) {
    if (page->unk_124 == 0) {
        Restart(page->unk_6C, 1);
        return f_DllField_00000BF8(10) * 15;
    }
    return page->unk_124 - 1;
}

//! DllField:0x000CB36C f_DllField_000CB36C set=fpreg
extern "C" u32 f_DllField_000CB36C(Unk_KeyPage* page) {
    if (page->unk_80 == 8 && f_DllField_00001260(page->unk_6C, 1)) {
        page->unk_124 = NextWait(page);
    }
    if (f_DllField_0006C9AC(page)) {
        ClearKeys(page);
        return page->unk_CC;
    }
    return 0;
}

//! DllField:0x000E3B68 f_DllField_000E3B68 set=fpreg
extern "C" u32 f_DllField_000E3B68(Unk_Asker* asker, Unk_Event* event, u32 a2, u32 a3) {
    if (!event->unk_24) {
        switch (asker->vf40(event)) {
        default:
            f_DllField_00000330(0, 0, 0);
        case 0:
            return 1;
        case 1:
            return 0;
        case 2: {
            asker->vf0C(event, a2, a3, event->unk_1C, event->unk_20);
            if (!event->unk_24) {
                return 0;
            }
            break;
        }
        }
    }
    return Finish(asker, event);
}
