#include "types.h"

// Pages of the map: what a key does next, the parts they show and hide, and a few steps of walking
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Turn {
    u32 unk_0[9];
};

struct Unk_Turn4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;

    Unk_Turn4(f32 a, f32 b, f32 c, f32 d) : x(a), y(b), z(c), w(d) {}
};

class Unk_Heap;
class Unk_Character;
struct Unk_Script;

class Unk_Closed {
public:
    virtual ~Unk_Closed();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(void* a1);
    void operator delete(void*);

    u8 pad_4[0xC];
    void* unk_10;
};

class Unk_Counter {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(void* a1);
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual Unk_Heap* vf34();
};

class Unk_Actor {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(void* a1);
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
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC(u32 a1, f32 a2);
};

struct Unk_Shown {
    u8 pad_0[0x17C];
    u32 unk_17C;
};

struct Unk_Page2C {
    u8 pad_0[0x24];
    Unk_Shown* unk_24;
    u8 pad_28[0x4];
    Unk_Closed* unk_2C;
};

struct Unk_Fade {
    u8 unk_0;
    u8 unk_1;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_Fader {
    u8 pad_0[0x1C];
    Unk_Fade unk_1C;
};

struct Unk_Chase {
    u8 pad_0[0xE54];
    s8 unk_E54;
    u8 pad_E55[0x173];
    u8 unk_FC8;
};

struct Unk_ChaseHold {
    u8 pad_0[0x100];
    Unk_Chase* unk_100;
};

struct Unk_ChaseWork {
    u8 pad_0[0xC];
    Unk_Character* unk_C;
    u8 pad_10[0x24];
    Unk_ChaseHold* unk_34;
    u8 pad_38[0x5E];
    u8 unk_96;
    u8 pad_97[0x9];
    Vec3 unk_A0;
};

struct Unk_HeapFrom {
    u8 pad_0[0x4];
    Unk_Counter* unk_4;
};

struct Unk_Card {
    u8 pad_0[0x4];
    Unk_HeapFrom* unk_4;
    u8 pad_8[0x90];
    void* unk_98;
    u8 pad_9C[0xC];
    void* unk_A8;
    u8 pad_AC[0x24];
    void* unk_D0;
    u8 pad_D4[0x30];
    void* unk_104;
    u8 pad_108[0x8];
    void* unk_110;
    u8 pad_114[0x16];
    u16 unk_12A;
    u8 unk_12C;
    u8 pad_12D[0x8C];
    u8 unk_1B9;
};

struct Unk_Entry {
    u8 pad_0[0x4];
    u16 unk_4;
    u16 unk_6;
    u8 pad_8[0x10];
    u32 unk_18;
};

struct Unk_Note {
    u32 unk_0[3];
};

class Unk_List {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14(void* a1);
    virtual void vf18();
    virtual void vf1C();

    u8 pad_4[0xC];
    Unk_Card* unk_10;
    u8 pad_14[0x14];
    void* unk_28;
    u8 pad_2C[0x40];
    u32 unk_6C[32];
    u8 pad_EC[0x250];
    Unk_Note* unk_33C;
};

struct Unk_Doll {
    u8 pad_0[0x1FC];
    Unk_Actor* unk_1FC;
    u8 pad_200[0x70];
    bool unk_270;
    bool unk_271;
    u8 pad_272[0xA];
    bool unk_27C;
};

struct Unk_Prize {
    u16 unk_0;
    u8 pad_2[0xC];
    u8 unk_E;
    u8 pad_F[0x2];
    u8 unk_11;
};

struct Unk_Sight {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_Page {
    u8 pad_0[0x48];
    Unk_Sight* unk_48;
    u8 pad_4C[0x28];
    void* unk_74;
    u8 pad_78[0x24];
    bool unk_9C;
    u8 pad_9D[0x3];
    u32 unk_A0;
    u8 pad_A4[0x10];
    u32 unk_B4;
    u8 pad_B8[0x66];
    s8 unk_11E;
};

struct Unk_Shop {
    u8 pad_0[0x34];
    u32 unk_34;
    u32 unk_38;
    u32 unk_3C;
    u32 unk_40;
    u32 unk_44;
    u32 unk_48;
    u8 pad_4C[0x44];
    u8 unk_90[4];
    u8 pad_94[0xADC];
    u32 unk_B70;
};

struct Unk_Hold30 {
    u8 pad_0[0x30];
    void* unk_30;
};

struct Unk_ShopWork {
    u8 pad_0[0x60];
    Unk_Hold30* unk_60;
    u8 pad_64[0x90];
    void* unk_F4;
    u8 pad_F8[0x8];
    Unk_Shop* unk_100;
    u8 pad_104[0x7C];
    u32 unk_180;
};

struct Unk_ShopParam {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    void* unk_14;
    u32 unk_18;
    u32 unk_1C;
    f32 unk_20;
    u32 unk_24;
    void* unk_28;

    Unk_ShopParam() : unk_0(0), unk_4(0), unk_8(0), unk_C(0), unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0.0f), unk_24(0), unk_28(0) {}
};

struct Unk_Nest {
    u32 unk_0;
};

struct Unk_Save {
    u8 unk_0[132096];
    u8 unk_20400[4];
};

struct Unk_Game {
    Unk_Save* unk_0;
};

struct Unk_ContextPart {
    u8 pad_0[0x1C];
    Unk_Game* unk_1C;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_ContextPart* unk_C;
};

struct Unk_Param18 {
    u8 pad_0[0x19];
    bool unk_19;
};

struct Unk_Page18 {
    u8 pad_0[0x18];
    Unk_ContextPart* unk_18;
    u8 pad_1C[0x4];
    void* unk_20;
    void* unk_24;
    Unk_Param18* unk_28;
    u8 pad_2C[0xC];
    void* unk_38;
};

struct Unk_Pane {
    u8 pad_0[0xB7];
    u8 unk_B7;

    bool IsShown() const {
        if (unk_B7 & 1) {
            return true;
        }
        return false;
    }
};

extern const u32 data_DllField_000FAB48[];
extern const u32 data_DllField_000F9FA0[];
extern const u32 data_DllField_000FBDDC[];
extern const u32 data_DllField_000FBE30[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_00003D40();
void f_DllField_00003D48(void* a0, void* a1);
void f_DllField_00001A80(u32 a0, const Unk_Turn4* a1);
void f_DllField_00000548(u32 a0, u32 a1);
void f_DllField_00092130(Unk_Fader* a0, u32 a1, f32 a2);
void f_DllField_00091CE4(Unk_Fader* a0, u32 a1);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_0007412C(Unk_Card* a0, u32 a1, u32 a2, bool a3);
const u16* f_DllField_00000BE0(Unk_Character* a0);
void f_DllField_000038B8(Unk_Character* a0, Unk_Turn* a1);
void f_DllField_00000B80(Vec3* a0, const Unk_Turn* a1, const Vec3* a2);
void f_DllField_00005A68(Unk_Character* a0, Vec3* a1);
void* f_DllField_00003F38(void* a0);
void f_DllField_000011D8(void* a0, u32 a1);
u32 f_DllField_000011E0(void* a0);
void f_DllField_00002C70(void* a0, u32 a1, u32 a2);
void f_DllField_00073D84(Unk_Card* a0, u32 a1, u32 a2, u32 a3, u32 a4);
bool f_DllField_00003F40(void* a0);
void f_DllField_000AC78C(Unk_List* a0, u32 a1);
s32 f_DllField_00003F48(void* a0);
Unk_Entry* f_DllField_00003F50(void* a0, u32 a1);
bool f_DllField_00003F58(void* a0, Unk_Entry* a1);
Unk_Pane* f_DllField_00001300(void* a0, u32 a1);
const Unk_Prize* f_DllField_00003A68(void* a0);
void f_DllField_0006CF10(Unk_Sight* a0, u32 a1);
u32 f_DllField_0006B910(void* a0);
void f_DllField_00070A74(void* a0, u32 a1);
void f_DllField_0006A9EC(Unk_Page* a0);
void f_DllField_0006A44C(Unk_Page* a0);
void f_DllField_000B31C4(void* a0);
void f_DllField_0006C7D0(void* a0, u32 a1);
void f_DllField_0006A4A0(void* a0, s32 a1);
void f_DllField_000B2A3C(void* a0, s32 a1);
void f_DllField_0006D1EC(Unk_Page* a0, void* a1, u32 a2, u32 a3);
u8 f_DllField_00002380(void* a0, u16 a1);
void f_DllField_00072348(Unk_Card* a0, u32 a1);
u32 f_DllField_00004B58(void* a0);
void f_DllField_00004B60(void* a0, const Unk_ShopParam* a1);
Unk_Context* f_DllField_00001048();
void f_DllField_00001210(Unk_Nest* a0, void* a1, u16 a2, u32 a3);
bool f_DllField_00001218(Unk_Nest* a0);
u32 f_DllField_000032B0(Unk_Nest* a0);
u32 f_DllField_000032B8(u32 a0);
u32 f_DllField_000032C0(Unk_Nest* a0);
void f_DllField_000032C8(Unk_Nest* a0, u32 a1);
void f_DllField_00001250(Unk_Nest* a0);
bool f_DllField_00004EE8(void* a0, u32 a1);
void f_DllField_000735FC(Unk_Pane* a0, Unk_Note* a1);
void f_DllField_0007320C(Unk_List* a0);
bool f_DllField_000007E8(Unk_Page18* a0);
void f_DllField_00012014(void* a0);
bool f_DllField_00070880(Unk_Page18* a0);
void f_DllField_000050B8(void* a0, u32 a1);
void f_DllField_00003DA8(void* a0, u32 a1, u32 a2);
void f_DllField_00003AE8(void* a0);
void f_DllField_00003AF0(void* a0, u32 a1);
}

static void StopPart(Unk_Card* card, u32 id) {
    if (f_DllField_000016F0(card->unk_98, id)) {
        f_DllField_00003990(card->unk_98, id);
    }
}

static void SetList(Unk_ShopParam* param, void* list, u32 count) {
    param->unk_14 = list;
    param->unk_18 = count;
}

static void SetKind(Unk_Fade* fade, u32 kind) {
    fade->unk_2 = 5;
    fade->unk_1 = kind;
}

static void ShowPanes8(Unk_Card* card, bool shown) {
    for (u32 i = 0; i < 8; ++i) {
        f_DllField_0007412C(card, 0, data_DllField_000FBE30[i], shown);
    }
}

static void HideRows(Unk_Page* page, bool shown) {
    page->unk_A0 = 0;
    for (u32 i = 0; i < 4; ++i) {
        f_DllField_0006D1EC(page, page->unk_74, data_DllField_000FAB48[i], shown);
    }
    page->unk_9C = shown;
}

//! DllField:0x00016260 f_DllField_00016260
extern "C" void f_DllField_00016260(Unk_Fader* fader, u32 kind) {
    fader->unk_1C.unk_3 = 0;
    SetKind(&fader->unk_1C, kind);
    if (kind >= 2) {
        for (u32 i = 0xA; i <= 0xC; ++i) {
            f_DllField_00092130(fader, i, 1.0f);
        }
        fader->unk_1C.unk_3 = 0;
    } else {
        for (u32 i = 0xD; i <= 0xF; ++i) {
            f_DllField_00091CE4(fader, i);
        }
    }
}

//! DllField:0x000163B4 f_DllField_000163B4 set=fpreg
extern "C" void f_DllField_000163B4(Unk_Fader* fader, u32 kind) {
    fader->unk_1C.unk_3 = 0;
    SetKind(&fader->unk_1C, kind);
    if (kind == 2) {
        for (u32 i = 0xA; i <= 0xC; ++i) {
            f_DllField_00092130(fader, i, 1.0f);
        }
        fader->unk_1C.unk_3 = 2;
    } else {
        for (u32 i = 0xD; i <= 0xF; ++i) {
            f_DllField_00091CE4(fader, i);
            fader->unk_1C.unk_3 = 4;
        }
    }
}

//! DllField:0x00038A1C f_DllField_00038A1C
extern "C" void f_DllField_00038A1C(Unk_Doll* doll, f32 speed) {
    if (doll->unk_270 && doll->unk_271) {
        if (doll->unk_1FC != 0) {
            doll->unk_1FC->vfCC(0, speed);
            doll->unk_27C = speed == 0.0f;
        }
        return;
    }
    f_DllField_00000330(0, 0, 0);
}

//! DllField:0x0005F8F4 ScrCmd_SecretBaseTryRankUp
extern "C" s32 ScrCmd_SecretBaseTryRankUp(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Nest nest;
    f_DllField_00001210(&nest, f_DllField_00001048()->unk_C->unk_1C->unk_0->unk_20400, id, 0);
    if (f_DllField_00001218(&nest)) {
        f_DllField_00000330(0, 0, 0);
    } else {
        u8 level = f_DllField_000032B0(&nest) + 1;
        if (level != 5) {
            u32 need = f_DllField_000032B8(level);
            if (f_DllField_000032C0(&nest) >= need) {
                f_DllField_000032C8(&nest, level);
                f_DllField_00001250(&nest);
                return 1;
            }
        }
    }
    f_DllField_00001250(&nest);
    return 0;
}

//! DllField:0x00071B88 f_DllField_00071B88 set=fpreg
extern "C" void f_DllField_00071B88(Unk_Card* card, u32 kind) {
    for (u32 i = 0; i < 0xD; ++i) {
        f_DllField_0007412C(card, 0, data_DllField_000FBDDC[i], false);
    }
    ShowPanes8(card, true);
    f_DllField_0007412C(card, 0, 0x1C, true);
    u16 id = f_DllField_00003A68(card->unk_110)->unk_0;
    card->unk_1B9 = id == 0 ? 1 : f_DllField_00002380(card->unk_104, id);
    f_DllField_00072348(card, kind);
}

//! DllField:0x000734F8 f_DllField_000734F8 set=fpreg
extern "C" void f_DllField_000734F8(Unk_List* list, u32 id) {
    list->vf1C();
    void* data = f_DllField_00003F38(list->unk_28);
    f_DllField_000011D8(data, id);
    f_DllField_00002C70(list->unk_10->unk_D0, 0, f_DllField_000011E0(data));
    f_DllField_00073D84(list->unk_10, 1, 1, 0, 0x80);
    f_DllField_0007412C(list->unk_10, 1, 0x38, f_DllField_00003F40(data));
    f_DllField_000AC78C(list, id);
    if (list->unk_28 != 0) {
        for (s32 i = 0; i < f_DllField_00003F48(list->unk_28); ++i) {
            Unk_Entry* entry = f_DllField_00003F50(list->unk_28, i);
            f_DllField_0007412C(list->unk_10, 2, entry->unk_6, f_DllField_00003F58(list->unk_28, entry));
        }
    }
}

//! DllField:0x0009CED4 f_DllField_0009CED4
extern "C" void f_DllField_0009CED4(Unk_ShopWork* work) {
    if (work->unk_100 == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    Unk_ShopParam param;
    work->unk_180 = f_DllField_00004B58(work->unk_F4);
    work->unk_100->unk_B70 = work->unk_180;
    param.unk_0 = work->unk_100->unk_38;
    param.unk_4 = work->unk_100->unk_40;
    param.unk_8 = work->unk_100->unk_44;
    param.unk_C = work->unk_100->unk_3C;
    param.unk_10 = work->unk_100->unk_48;
    SetList(&param, work->unk_100->unk_90, 5);
    param.unk_1C = work->unk_180;
    param.unk_24 = work->unk_100->unk_34;
    param.unk_28 = work;
    f_DllField_00004B60(work->unk_60->unk_30, &param);
}

//! DllField:0x000AD38C f_DllField_000AD38C set=fpreg
extern "C" u32 f_DllField_000AD38C(Unk_List* list) {
    for (u32 i = 0; i < f_DllField_00003F48(list->unk_28); ++i) {
        Unk_Entry* entry = f_DllField_00003F50(list->unk_28, i);
        if (entry->unk_18 != 0 && !f_DllField_00004EE8(list->unk_28, i)) {
            Unk_Note* note = &list->unk_33C[i];
            f_DllField_000735FC(f_DllField_00001300(list->unk_10->unk_A8, entry->unk_4), note);
        }
    }
    f_DllField_0007320C(list);
    return 0;
}

//! DllField:0x000B39E0 f_DllField_000B39E0
extern "C" u32 f_DllField_000B39E0(Unk_Page18* page) {
    if (!f_DllField_000007E8(page) && page->unk_20 != 0 && page->unk_38 != 0) {
        f_DllField_00012014(page->unk_38);
    }
    if (f_DllField_00070880(page)) {
        return 0;
    }
    if (!page->unk_28->unk_19) {
        return 0x47;
    }
    f_DllField_000050B8(page->unk_18->unk_1C->unk_0->unk_0 + 0x14F68, 1);
    f_DllField_00003DA8(page->unk_24, 1, 4);
    f_DllField_00003AE8(page->unk_24);
    f_DllField_00003AF0(page->unk_24, 1);
    return 0x46;
}

//! DllField:0x000C5D74 f_DllField_000C5D74
extern "C" s32 f_DllField_000C5D74(Unk_Page2C* page, void* scene) {
    if (page->unk_2C != 0) {
        page->unk_2C->vf14(scene);
        void* memory = page->unk_2C->unk_10;
        delete page->unk_2C;
        if (memory != 0) {
            f_DllField_00003D48(f_DllField_00003D40(), memory);
        }
        page->unk_2C = 0;
    }
    page->unk_24->unk_17C = 0;
    Unk_Turn4 black(0.0f, 0.0f, 0.0f, 1.0f);
    f_DllField_00001A80(1, &black);
    f_DllField_00000548(1, 2);
    return 1;
}

//! DllField:0x000CE490 f_DllField_000CE490
extern "C" u32 f_DllField_000CE490(Unk_Page* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    switch (f_DllField_0006B910(page->unk_48->unk_E0)) {
    case 0:
        return 0xA;
    case 0x50:
        f_DllField_00070A74(page->unk_48->unk_E0, 1);
        return 5;
    case 0x51:
        f_DllField_0006A9EC(page);
        return 1;
    case 0x52:
        f_DllField_000B31C4(page->unk_48->unk_E0);
        return 0x15;
    }
    return 0xA;
}

//! DllField:0x000CEF80 f_DllField_000CEF80
extern "C" u32 f_DllField_000CEF80(Unk_Page* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    switch (f_DllField_0006B910(page->unk_48->unk_E0)) {
    case 0x5D:
        f_DllField_0006C7D0(page->unk_48->unk_E0, 0);
        return 0xB;
    case 0x5E:
        f_DllField_0006A44C(page);
        return 1;
    case 0x5F:
        f_DllField_0006A4A0(page->unk_48->unk_E0, page->unk_11E);
        return 0x1C;
    }
    return 0x19;
}

//! DllField:0x000CF13C f_DllField_000CF13C
extern "C" u32 f_DllField_000CF13C(Unk_Page* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    switch (f_DllField_0006B910(page->unk_48->unk_E0)) {
    case 0x59:
        f_DllField_0006C7D0(page->unk_48->unk_E0, 0);
        return 0xB;
    case 0x5A:
        f_DllField_0006A44C(page);
        return 1;
    case 0x5B:
        f_DllField_000B2A3C(page->unk_48->unk_E0, page->unk_11E);
        return 0x20;
    }
    return 0x1D;
}

//! DllField:0x000CF590 f_DllField_000CF590 set=fpreg
extern "C" u32 f_DllField_000CF590(Unk_Page* page) {
    f_DllField_0006CF10(page->unk_48, 1);
    switch (f_DllField_0006B910(page->unk_48->unk_E0)) {
    case 0x5D:
        page->unk_B4 |= 2;
        HideRows(page, false);
        return 1;
    case 0x5F:
        f_DllField_0006A4A0(page->unk_48->unk_E0, page->unk_11E);
        return 0x1C;
    }
    return 0x1B;
}

//! DllField:0x000D40D4 f_DllField_000D40D4
extern "C" s32 f_DllField_000D40D4(Unk_Card* card) {
    StopPart(card, 0x11);
    StopPart(card, 0xF);
    f_DllField_0007412C(card, 0, 0xE0, false);
    for (u32 i = 0; i < 4; ++i) {
        f_DllField_0007412C(card, 0, data_DllField_000F9FA0[i], false);
    }
    card->unk_12C = 0;
    card->unk_12A = 0;
    return 1;
}

//! DllField:0x000D9354 f_DllField_000D9354
extern "C" void f_DllField_000D9354(Unk_ChaseWork* work, Vec3* out) {
    Unk_Chase* chase = work->unk_34->unk_100;
    if (chase->unk_E54 == -1 || chase->unk_FC8 == 1 || work->unk_96 == 9) {
        f_DllField_00005A68(work->unk_C, out);
        return;
    }
    *out = work->unk_A0;
    if (*f_DllField_00000BE0(work->unk_C) == 1) {
        Unk_Turn turn;
        f_DllField_000038B8(work->unk_C, &turn);
        f_DllField_00000B80(out, &turn, out);
    }
}
