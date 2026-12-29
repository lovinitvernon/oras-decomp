#include "types.h"

// Opening of two parts, a line of icons, the end of a text and two walks of a character.
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_PaneB7;
struct Unk_Flags140;

extern "C" {
void* f_DllField_000001F8(u32 a0, u32 a1);
void* f_DllField_00000278(u32 a0);
bool f_DllField_00000310(void* a0, u32 a1, u32 a2);
Unk_PaneB7* f_DllField_000003D0(void* a0, u32 a1);
void* f_DllField_000004A8(void* a0);
void f_DllField_00000590(void* a0, void* a1, void* a2, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllField_00000660();
bool f_DllField_00000740(void* a0);
u32 f_DllField_000007E8();
void f_DllField_00000810(u32 a0);
void* f_DllField_00000878(void* a0, u32 a1);
void* f_DllField_00000B20(void* a0, u32 a1);
void* f_DllField_00000BD0(void* a0);
u8 f_DllField_00000C30(void* a0);
f32 f_DllField_00000F60(f32 a0);
void f_DllField_00001028(void* a0, u32 a1, u32 a2);
bool f_DllField_00001370(void* a0, void* a1, u32 a2, u32 a3);
void f_DllField_00001380(void* a0, u32 a1, u32 a2);
void f_DllField_00001AA0(void* a0, u32 a1);
void f_DllField_00001F00(void* a0, u32 a1);
void* f_DllField_00002268(void* a0, u32 a1);
u32 f_DllField_00003AF8(void* a0);
u32 f_DllField_00003B78(void* a0);
u32 f_DllField_00003B80(void* a0);
bool f_DllField_00003B88();
void f_DllField_00003F98(void* a0, u32 a1);
void f_DllField_00003FA0(void* a0, u32 a1);
void f_DllField_000124D0(void* a0, u32 a1, void** a2, u32 a3, void* a4);
void* f_DllField_00012820(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllField_0006C088(void* a0);
void f_DllField_0006DB98(void* a0, u32 a1, s32 a2);
u32 f_DllField_0006E170(void* a0, u32 a1, s32 a2, s32 a3, s32 a4, u32 a5);
void f_DllField_0006E450(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_0006E4DC(void* a0, u32 a1, u32 a2);
void f_DllField_00074FC8(void* a0, u32 a1, u32 a2);
bool f_DllField_00075FE0(void* a0, u32 a1);
void f_DllField_00088CCC(void* a0, u32 a1, void* a2);
void f_DllField_00088CF8(void* a0);
Unk_Flags140* f_DllField_0008AED4(void* a0, u32 a1);
u32 f_DllField_00090648(void* a0, u32 a1, void* a2);
}

struct Unk_PaneB7 {
    u8 pad_0[0xB7];
    u8 unk_B7;
};

struct Unk_Flags140 {
    u8 pad_0[0x140];
    u32 unk_140;
};

struct Unk_J36C0 {
    u8 pad_0[0x36C0];
    void* unk_36C0;
};

struct Unk_AtA50BCe {
    u8 pad_0[8];
    Unk_J36C0* unk_8;
    void* unk_C;
    u8 pad_10[0x18];
    union {
        s32 unk_28w;
        s16 unk_28;
    };
    u32 unk_2C;
    u8 unk_30;
    u8 pad_31[0x1F];
    s16 unk_50;
};

struct Unk_JOwner14 {
    u8* unk_0;
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_JView {
    u8 pad_0[0x4];
    f32 unk_4;
    f32 unk_8;
    f32 unk_C;
    f32 unk_10;
    f32 unk_14;
    f32 unk_18;
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
    s8 unk_28;
};

static void ShowText(void* a0, void* words, u32 text, u32 first, u32 second, u32 kind) {
    f_DllField_00001028(words, 0, text);
    f_DllField_0006E450(a0, first, second, kind);
}

struct Unk_AtC7DD8 {
    u8 pad_0[0x8];
    Unk_JOwner14* unk_8;
    u8 pad_C[0xC4];
    void* unk_D0;
    u8 pad_D4[0x38];
    u32 unk_10C;
    u8 pad_110[0x14];
    u8 unk_124;
    u8 pad_125[0x3];
    u32 unk_128;
    u32 unk_12C;
    u8 pad_130[0x1C];
    u32 unk_14C;
    u8 pad_150[0x140];
    u32 unk_290;
};

struct Unk_JKey {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};

struct Unk_J6Own {
    u8 pad_0[0x1C];
    u8** unk_1C;
};

struct Unk_J6Top {
    u8 pad_0[0x60];
    Unk_J6Own* unk_60;
};

struct Unk_At6BF44 {
    u8 pad_0[0x1C];
    Unk_J6Top* unk_1C;
    u8 pad_20[0x50];
    void* unk_70;
    u8 pad_74[0x34];
    u32 unk_A8;
    u32 unk_AC;
    u8 pad_B0[0x24];
    void* unk_D4;
    u8 pad_D8[0x24];
    u8 unk_FC;
};

class Unk_JProc {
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

    u8 pad_4[0x78];
    void* unk_7C;
};

struct Unk_JSetup1 {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    Unk_JKey unk_10[4];
    u32 unk_50;
    u32 unk_54;
    u8 unk_58;
};

struct Unk_At12148 {
    u32 unk_0;
    Unk_JProc* unk_4;
    u32 unk_8;
    void* unk_C;
    u8 pad_10[0x10];
    Unk_JSetup1* unk_20;
    u8 unk_24;
};

static void ShowPaneK(void* panes, u32 id, u32 on) {
    Unk_PaneB7* pane = f_DllField_000003D0(panes, id);
    pane->unk_B7 = (pane->unk_B7 & 0xFE) | on;
}

struct Unk_JStages {
    s32 unk_0;
    s32 unk_4;

    Unk_JStages(s32 a, s32 b) : unk_0(a), unk_4(b) {}
};

//! DllField:0x00012148 f_DllField_00012148 set=fpreg
extern "C" void f_DllField_00012148(Unk_At12148* a0) {
    void* first = f_DllField_00000278(0xEE);
    f_DllField_00000590(&a0->unk_8, f_DllField_00000278(0xED), first, 0xB1, 0x10000, 0xB2, 0x60000);
    void* made = f_DllField_000001F8(0x84, (u32)a0->unk_C);
    a0->unk_4 = made != 0 ? (Unk_JProc*)f_DllField_00012820(made, &a0->unk_8, a0->unk_20->unk_0, a0->unk_20->unk_4, a0->unk_20->unk_8, a0->unk_20->unk_58, a0->unk_20->unk_C) : 0;
    a0->unk_4->unk_7C = a0;
    if (a0->unk_4 != 0 && a0->unk_20 != 0) {
        void* bag = f_DllField_00000660();
        u32 count = a0->unk_20->unk_50 + 1;
        if (count > 4) {
            count = 4;
        }
        void* items[4];
        for (u32 i = 0; i < count; i++) {
            items[i] = f_DllField_00000878(bag, (u32)&a0->unk_20->unk_10[i]);
        }
        f_DllField_000124D0(a0->unk_4, a0->unk_20->unk_58, items, count, &a0->unk_20->unk_54);
    }
    a0->unk_4->vf20();
    f_DllField_00000810(1);
    a0->unk_24 = 1;
}

//! DllField:0x0002DE30 f_DllField_0002DE30
extern "C" bool f_DllField_0002DE30(void* a0, const Unk_JView* a1, const Unk_JView* a2) {
    if (__fabsf(a1->unk_4 - a2->unk_4) > 0.000174532921f) {
        return false;
    }
    if (__fabsf(f_DllField_00000F60(a1->unk_8 - a2->unk_8)) > 0.000174532921f) {
        return false;
    }
    if (__fabsf(f_DllField_00000F60(a1->unk_C - a2->unk_C)) > 0.000174532921f) {
        return false;
    }
    if (__fabsf(f_DllField_00000F60(a1->unk_10 - a2->unk_10)) > 0.000174532921f) {
        return false;
    }
    if (__fabsf(a1->unk_14 - a2->unk_14) > 0.0200000014f) {
        return false;
    }
    if (__fabsf(a1->unk_18 - a2->unk_18) > 0.0200000014f) {
        return false;
    }
    if (__fabsf(a1->unk_1C - a2->unk_1C) > 0.0200000014f) {
        return false;
    }
    if (__fabsf(a1->unk_20 - a2->unk_20) > 0.0200000014f) {
        return false;
    }
    if (__fabsf(a1->unk_24 - a2->unk_24) > 0.0200000014f) {
        return false;
    }
    if (a1->unk_28 == a2->unk_28) {
        return true;
    }
    return false;
}

//! DllField:0x0006BF44 f_DllField_0006BF44 set=fpreg
extern "C" void f_DllField_0006BF44(Unk_At6BF44* a0, u32 a1) {
    if ((a0->unk_A8 & ((a1 - 1) & 0x3F)) == 0) {
        u32 ready = f_DllField_00003AF8(*a0->unk_1C->unk_60->unk_1C + 0x14F68);
        u32 on = f_DllField_000007E8();
        u32 state = f_DllField_00003B78(a0->unk_D4);
        u32 open = f_DllField_00003B80(a0->unk_D4);
        ShowPaneK(a0->unk_70, 0x9F, false);
        ShowPaneK(a0->unk_70, 0xA1, false);
        ShowPaneK(a0->unk_70, 0xA3, false);
        if ((open & on) & ready) {
            if (!f_DllField_00003B88()) {
                if (state & 0xF) {
                    ShowPaneK(a0->unk_70, 0xA3, true);
                } else if (state & 0xF0) {
                    ShowPaneK(a0->unk_70, 0xA1, true);
                } else {
                    ShowPaneK(a0->unk_70, 0x9F, true);
                }
            }
            a0->unk_AC = state;
        }
        a0->unk_FC = on;
    }
    a0->unk_A8++;
    f_DllField_0006C088(a0);
}

//! DllField:0x000751B0 f_DllField_000751B0 set=fpreg
extern "C" s32 f_DllField_000751B0(Unk_AtA50BCe* a0, u32 a1, u32 a2) {
    switch ((s16)a0->unk_28w) {
    case 0:
        a0->unk_28 = (s16)a0->unk_28w + 1;
    case 1:
        if (!f_DllField_00075FE0(f_DllField_00000BD0(a0->unk_C), 0)) {
            if (!f_DllField_00001370(a0->unk_8, a0->unk_C, a1, 0)) {
                return 0;
            }
        }
        f_DllField_00003F98(a0->unk_C, a2);
        f_DllField_00001F00(a0->unk_C, 0);
        f_DllField_00001380(a0->unk_C, 0x66, f_DllField_00000C30(a0->unk_C));
        f_DllField_0008AED4(f_DllField_00000BD0(a0->unk_C), 0)->unk_140 |= 0x400;
        f_DllField_00088CF8(f_DllField_00000BD0(a0->unk_C));
        void* body = f_DllField_00000BD0(a0->unk_C);
        f_DllField_00088CCC(f_DllField_00000BD0(a0->unk_C), 0, body);
        a0->unk_2C = f_DllField_00090648(a0->unk_8->unk_36C0, 8, a0->unk_C);
        f_DllField_00001AA0(a0->unk_C, 0x200000);
        if (f_DllField_00000BD0(a0->unk_C) != 0) {
            f_DllField_00001AA0(a0->unk_C, 0x2000000);
        }
    }
    f_DllField_00003FA0(a0->unk_C, 0);
    f_DllField_00001AA0(a0->unk_C, 0x1000000);
    return 1;
}

//! DllField:0x00075864 f_DllField_00075864 set=fpreg
extern "C" s32 f_DllField_00075864(Unk_AtA50BCe* a0, u32 a1, u32 a2) {
    switch ((s16)a0->unk_28w) {
    case 0:
        a0->unk_28 = (s16)a0->unk_28w + 1;
    case 1:
        if (!f_DllField_00075FE0(f_DllField_00000BD0(a0->unk_C), 0)) {
            if (!f_DllField_00001370(a0->unk_8, a0->unk_C, a1, 0)) {
                return 0;
            }
        }
        f_DllField_00003F98(a0->unk_C, a2);
        f_DllField_00001F00(a0->unk_C, 0);
        f_DllField_00001380(a0->unk_C, 0x66, f_DllField_00000C30(a0->unk_C));
        f_DllField_0008AED4(f_DllField_00000BD0(a0->unk_C), 0)->unk_140 |= 0x400;
        f_DllField_00088CF8(f_DllField_00000BD0(a0->unk_C));
        void* body = f_DllField_00000BD0(a0->unk_C);
        f_DllField_00088CCC(f_DllField_00000BD0(a0->unk_C), 0, body);
        f_DllField_00074FC8(f_DllField_00000BD0(a0->unk_C), 3, 1);
        a0->unk_2C = f_DllField_00090648(a0->unk_8->unk_36C0, 0x1B, a0->unk_C);
        f_DllField_00001AA0(a0->unk_C, 0x200000);
        if (f_DllField_00000BD0(a0->unk_C) != 0) {
            f_DllField_00001AA0(a0->unk_C, 0x2000000);
        }
    }
    f_DllField_00003FA0(a0->unk_C, 0);
    f_DllField_00001AA0(a0->unk_C, 0x1000000);
    return 1;
}

//! DllField:0x000C7DD8 f_DllField_000C7DD8
extern "C" u32 f_DllField_000C7DD8(Unk_AtC7DD8* a0) {
    switch (a0->unk_12C) {
    case 0:
        f_DllField_0006E4DC(a0, 2, 1);
        ShowText(a0, a0->unk_D0, a0->unk_14C, a0->unk_10C, a0->unk_290, 0x100);
        a0->unk_12C++;
        break;
    case 1:
        if (a0->unk_124 == 0) {
            if (f_DllField_00000740(f_DllField_00002268(f_DllField_000004A8(a0->unk_8->unk_14), 0)) || f_DllField_00000310(f_DllField_00000B20(f_DllField_000004A8(a0->unk_8->unk_14), 0), 0x30, 0)) {
                a0->unk_12C++;
            }
        }
        break;
    case 2:
        f_DllField_0006E4DC(a0, 0, 1);
        *(Unk_JStages*)&a0->unk_128 = Unk_JStages(0, 0);
        f_DllField_0006DB98(a0, 0, -1);
        return f_DllField_0006E170(a0, 1, -1, -1, -1, 1);
    }
    return 5;
}
