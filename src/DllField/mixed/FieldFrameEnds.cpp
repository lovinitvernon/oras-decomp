#include "types.h"

// Shared flags of a page, the closing step of a frame, the end of a slot and a bag script command.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.
#include "Unk_Vector3.h"

struct Unk_VScene;
struct Unk_VRow10;
struct Unk_VRow14;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000420(u32 a0, u32 a1, u32 a2);
void f_DllField_00000498(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_000006C0(void* a0, u32 a1);
void f_DllField_000006C8(void* a0);
void f_DllField_000006D0(void* a0, u32 a1);
void f_DllField_00000D40(void* a0, u32 a1);
Unk_VScene* f_DllField_00001048();
u32 f_DllField_00001208(void* a0);
bool f_DllField_000016F0(void* a0, u32 a1);
u32 f_DllField_000023A0(void* a0);
void f_DllField_00002C18(void* a0, u32 a1);
void f_DllField_00002CA8(void* a0, void* a1);
void f_DllField_00002D10(void* a0);
void f_DllField_000033F8(void* a0, void* a1, u32 a2);
bool f_DllField_00003400(void* a0);
void f_DllField_00003408(void* a0);
bool f_DllField_00003410(void* a0);
u32 f_DllField_00003418(void* a0);
void f_DllField_00003420(u32 a0);
void f_DllField_00003428(void* a0, u32 a1);
void f_DllField_00003430(void* a0, u32 a1, u32 a2);
void f_DllField_00003438(void* a0, u32 a1, u32 a2);
void f_DllField_00003440(void* a0);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_000040E0(void* a0);
void f_DllField_000040F0(void* a0);
void f_DllField_000040F8(void* a0, u32 a1, u32 a2);
void f_DllField_00004100(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00004108(void* a0, u32 a1);
void f_DllField_00004110(void* a0);
void f_DllField_00004118(void* a0, u32 a1);
void f_DllField_0000CBF8(void* a0, u32 a1);
void f_DllField_00069F54(void* a0);
u32 f_DllField_0006B670(void* a0, u32 a1);
void f_DllField_0006D1EC(void* a0, void* a1, u32 a2, u32 a3);
void f_DllField_0006D594(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_0006D5C0(void* a0, u32 a1);
}

extern const Unk_VRow10 data_DllField_000FD0E8[2][10];
extern const Unk_VRow14 data_DllField_000FD688[10];

struct Unk_VOwn {
    u8 pad_0[0x1C];
    u8** unk_1C;
};

struct Unk_VTop {
    u8 pad_0[0x60];
    Unk_VOwn* unk_60;
};

struct Unk_AtD0AD4 {
    u8 pad_0[0x1C];
    Unk_VTop* unk_1C;
    u8 pad_20[0x50];
    void* unk_70;
    u8 pad_74[0xC];
    u8 unk_80;
    u8 unk_81;
};

static void StopV0(Unk_AtD0AD4* a0, u32 id) {
    if (f_DllField_000016F0(a0->unk_70, id)) {
        f_DllField_00003990(a0->unk_70, id);
    }
}

class Unk_VDraw {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(u32 a1);
};

class Unk_VShade {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
};

struct Unk_VKindE8 {
    u8 pad_0[0xE8];
    u8 unk_E8;
};

struct Unk_At79240 {
    u8 pad_0[0x30];
    void* unk_30;
    Unk_VDraw* unk_34;
    u8 pad_38[0xA58];
    u8 unk_A90;
    u8 pad_A91[0xF];
    Unk_VKindE8* unk_AA0;
    u32 unk_AA4;
    u8 pad_AA8[4];
    Unk_VShade* unk_AAC;
    u8 pad_AB0[8];
    u8 unk_AB8;
    u8 pad_AB9[3];
    void (*unk_ABC)(void* a0);
    void (*unk_AC0)(void* a0);
    void* unk_AC4;
    u8 pad_AC8[0x1C];
    void* unk_AE4[2];
    void* unk_AEC;
    u8 pad_AF0[0xD0];
    void* unk_BC0;
};

struct Unk_VRow10 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_VRow14 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
};

struct Unk_AtA930 {
    u8 pad_0[8];
    void* unk_8;
    u8 pad_C[0x10];
    void* unk_1C;
    u8 pad_20[8];
    u32 unk_28;
    u8 pad_2C[0x14];
    s32 unk_40;
    u8 pad_44[0x384C];
    u8 unk_3890[10];
    u8 pad_389A[0x50];
    u8 unk_38EA;
    u8 pad_38EB[5];
    void* unk_38F0[10];
    u8 pad_3918[4];
    u8 unk_391C;
};

struct Unk_VSlot {
    u8 pad_0[0x24];
    u16 unk_24;
    u8 pad_26[0x12];
    u32 unk_38;
};

static void HideV(Unk_AtA930* a0, u32 id) {
    f_DllField_00000498(a0->unk_8, a0->unk_28, id, 0);
}

struct Unk_VSceneC {
    u8 pad_0[0x1C];
    u8** unk_1C;
    u8 pad_20[0x28];
    struct {
        u8 pad_0[0x1A0];
        void* unk_1A0;
    }* unk_48;
};

struct Unk_VScene {
    u8 pad_0[0xC];
    Unk_VSceneC* unk_C;
};

//! DllField:0x0000A930 f_DllField_0000A930
extern "C" void f_DllField_0000A930(Unk_AtA930* a0, const Unk_VSlot* a1) {
    if (a0->unk_8 == 0 || !(a1->unk_38 & 0x80000)) {
        return;
    }
    u32 slot = a1->unk_24;
    if (slot >= 10) {
        return;
    }
    const Unk_VRow10* row = &data_DllField_000FD0E8[a0->unk_391C][slot];
    HideV(a0, row->unk_0);
    HideV(a0, row->unk_8);
    HideV(a0, row->unk_4);
    a0->unk_3890[slot] = 0;
    f_DllField_000006C8(a0->unk_38F0[slot]);
    if (a0->unk_40 == slot) {
        a0->unk_40 = -1;
    }
    f_DllField_0000CBF8(a0, slot);
    if (a0->unk_38EA != 0) {
        const Unk_VRow14* more = &data_DllField_000FD688[slot];
        HideV(a0, more->unk_0);
        HideV(a0, more->unk_4);
        HideV(a0, more->unk_8);
        f_DllField_000006C0(a0->unk_1C, more->unk_8);
        f_DllField_000006D0(a0->unk_1C, more->unk_4);
    } else {
        f_DllField_000006C0(a0->unk_1C, row->unk_0);
        f_DllField_000006D0(a0->unk_1C, row->unk_0);
    }
}

//! DllField:0x000608A4 ScrCmd_SecretBaseGetCurrentFlag
extern "C" u32 ScrCmd_SecretBaseGetCurrentFlag(void* a0) {
    Unk_VSceneC* scene = f_DllField_00001048()->unk_C;
    u8** game = scene->unk_1C;
    void* bag = *game + 0x20400;
    u32 step[2];
    f_DllField_000033F8(step, bag, f_DllField_00001208(bag));
    if (f_DllField_00003400(step)) {
        f_DllField_00000330(0, 0, 0);
        f_DllField_00003408(step);
        return 0;
    }
    u32 part[2];
    f_DllField_00002CA8(part, bag);
    if (!f_DllField_00003410(bag)) {
        f_DllField_00002D10(part);
        f_DllField_00003408(step);
        return 0;
    }
    f_DllField_00003420(f_DllField_00003418(step));
    f_DllField_00000D40(*game + 0x1C8D4, 0x50);
    f_DllField_00003428(bag, 0);
    f_DllField_00003430(step, 3, 1);
    f_DllField_00003438(part, 1, !f_DllField_000023A0(*game + 0xEB0));
    void* page = scene->unk_48->unk_1A0;
    if (page == 0) {
        f_DllField_00000420(0, 0, 0);
    }
    f_DllField_00003440(page);
    f_DllField_00002D10(part);
    f_DllField_00003408(step);
    return 1;
}

//! DllField:0x00079240 f_DllField_00079240 set=fpreg
extern "C" void f_DllField_00079240(Unk_At79240* a0) {
    f_DllField_000040E0(a0->unk_30);
    if (a0->unk_BC0 != 0) {
        f_DllField_000040F0(a0->unk_BC0);
    }
    a0->unk_34->vf10(0);
    a0->unk_34->vf10(5);
    if (a0->unk_AB8 != 0) {
        a0->unk_AAC->vf48();
        if (a0->unk_AC0 != 0) {
            a0->unk_AC0(a0->unk_AC4);
        }
        a0->unk_34->vf10(2);
        a0->unk_34->vf10(7);
        a0->unk_AAC->vf48();
        if (a0->unk_ABC != 0) {
            a0->unk_ABC(a0->unk_AC4);
        }
    }
    if (a0->unk_A90 != 0) {
        f_DllField_000040F8(a0->unk_34, 3, 0xFF);
        f_DllField_00004100(a0->unk_34, 3, a0->unk_AA4, 0);
    } else {
        f_DllField_000040F8(a0->unk_34, 3, 0xDE);
        f_DllField_00004100(a0->unk_34, 3, a0->unk_AA4, 0);
    }
    if (a0->unk_AA0->unk_E8 != 2) {
        f_DllField_00004108(a0->unk_AA0, 1);
    }
    if (a0->unk_AEC != 0) {
        f_DllField_00004110(a0->unk_AEC);
    }
    for (u32 i = 0; i < 2; i++) {
        f_DllField_00004118(a0->unk_AE4[i], 0xFFFF);
    }
}

//! DllField:0x000D0AD4 f_DllField_000D0AD4
extern "C" void f_DllField_000D0AD4(Unk_AtD0AD4* a0, u32 a1) {
    u32 old = a0->unk_81;
    a0->unk_81 = old | a1;
    if (a0->unk_81 == old) {
        return;
    }
    void* game = *a0->unk_1C->unk_60->unk_1C + 0x16AB8;
    if (a1 & 2) {
        f_DllField_00002C18(game, 2);
    }
    if (a1 & 4) {
        f_DllField_00002C18(game, 3);
    }
    if (a1 & 1) {
        f_DllField_00002C18(game, 1);
    }
    if (f_DllField_0006B670(a0, 1) != a0->unk_80) {
        u32 one = 1;
        f_DllField_0006D1EC(a0, a0->unk_70, 0x4C, one);
        f_DllField_0006D1EC(a0, a0->unk_70, 0x49, one);
        if (!(old & 4) && (a1 & 4)) {
            f_DllField_00069F54(a0);
        }
        f_DllField_0006D5C0(a0, a0->unk_80);
        StopV0(a0, 0xA);
        StopV0(a0, 0xB);
        f_DllField_0006D594(a0, 2, 0x84, 0);
        f_DllField_0006D594(a0, 2, 0x88, 0);
    }
}
