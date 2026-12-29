#include "types.h"

// Longer parts of the map code: turns, buttons, shops and drawers.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

class Unk_Heap;

class Unk_Freed2 {
public:
    virtual void vf00();
    virtual ~Unk_Freed2();
    void operator delete(void*);
};

struct Unk_Save {
    u8 unk_0[132096];
    u8 unk_20400[4];
};

struct Unk_Game {
    Unk_Save* unk_0;
};

struct Unk_GameHold {
    u8 pad_0[0x1C];
    Unk_Game* unk_1C;
};

struct Unk_PageMap {
    u8 pad_0[0x60];
    Unk_GameHold* unk_60;
};

struct Unk_Sight {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_Page {
    u8 pad_0[0x1C];
    Unk_PageMap* unk_1C;
    u8 pad_20[0x28];
    Unk_Sight* unk_48;
    u8 pad_4C[0x24];
    void* unk_70;
    u8 pad_74[0xC];
    u8 unk_80;
    u8 pad_81[0x1F];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
    u8 pad_BC[0x5];
    u8 unk_C1;
    u8 unk_C2;
    u8 pad_C3[0x9];
    u8 unk_CC;
    u8 pad_CD[0x3];
    u32 unk_D0;
    u8 pad_D4[0x8];
    void* unk_DC;
};

struct Unk_Drawer {
    u8 pad_0[0x4];
    Unk_Heap* unk_4;
    u8 pad_8[0x8];
    void* unk_10;
};

struct Unk_NestInfo {
    u32 unk_0[4];
};

struct Unk_Shop {
    u8 pad_0[0x2C];
    void* unk_2C;
};

struct Unk_FieldMap {
    u8 pad_0[0x1A0];
    Unk_Shop* unk_1A0;
};

struct Unk_ContextPart {
    u8 pad_0[0x1C];
    Unk_Game* unk_1C;
    u8 pad_20[0x28];
    Unk_FieldMap* unk_48;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_ContextPart* unk_C;
};

struct Unk_Script;

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
Unk_Context* f_DllField_00001048();
void* f_DllField_000001F8(u32 a0, Unk_Heap* a1);
Unk_Freed2* f_DllField_00000FF0(void* a0, Unk_Heap* a1);
void f_DllField_00001020(void* a0, u32 a1, u32 a2, Unk_Freed2* a3, u32 a4);
void f_DllField_00001028(u32 a0, u32 a1, Unk_Freed2* a2);
bool f_DllField_00003460(void* a0);
void f_DllField_000034A8(Unk_NestInfo* a0);
void f_DllField_000033D0(Unk_NestInfo* a0);
bool f_DllField_000035D8(void* a0, Unk_NestInfo* a1);
bool f_DllField_00003468(void* a0, u8* a1);
s32 f_DllField_000035E0(void* a0, u8 a1, Unk_NestInfo* a2);
u32 f_DllField_00003630(u16 a0);
u32 f_DllField_00003638(void* a0, u32 a1, u32 a2, u16* a3);
void f_DllField_00003320(void* a0, u16 a1, u32 a2);
void f_DllField_00003BE0(void* a0);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_0006D594(Unk_Page* a0, u32 a1, u32 a2, u32 a3);
}

static inline void StopPart(Unk_Page* page, u32 id) {
    if (f_DllField_000016F0(page->unk_70, id)) {
        f_DllField_00003990(page->unk_70, id);
    }
}

//! DllField:0x0001DC74 f_DllField_0001DC74 set=fpreg
extern "C" void f_DllField_0001DC74(Unk_Drawer* drawer, u32 a1, u32 a2, u32 a3, u32 a4) {
    void* memory = f_DllField_000001F8(0x10, drawer->unk_4);
    Unk_Freed2* text = memory != 0 ? f_DllField_00000FF0(memory, drawer->unk_4) : 0;
    f_DllField_00001020(drawer->unk_10, a3, a4, text, 0);
    f_DllField_00001028(a1, a2, text);
    delete text;
}

//! DllField:0x00061E90 ScrCmd_SecretBaseRegistHimitunoNakama set=fpreg
extern "C" s32 ScrCmd_SecretBaseRegistHimitunoNakama(Unk_Script* script, const s32* args) {
    void* nests = f_DllField_00001048()->unk_C->unk_1C->unk_0->unk_20400;
    if (!f_DllField_00003460(nests)) {
        return 0;
    }
    Unk_NestInfo info;
    f_DllField_000034A8(&info);
    u8 index;
    if (f_DllField_000035D8(nests, &info) && f_DllField_00003468(nests, &index)) {
        s32 result = f_DllField_000035E0(nests, index, &info);
        f_DllField_000033D0(&info);
        return result;
    }
    f_DllField_000033D0(&info);
    return 0;
}

//! DllField:0x00062A50 ScrCmd_SecretBaseUnRegistHimitunoNakamaAfter set=fpreg
extern "C" s32 ScrCmd_SecretBaseUnRegistHimitunoNakamaAfter(Unk_Script* script, const s32* args) {
    u16 id = args[1];
    Unk_Shop* shop = f_DllField_00001048()->unk_C->unk_48->unk_1A0;
    if (shop == 0) {
        f_DllField_00000330(0, 0, 0);
        return 0;
    }
    void* list = shop->unk_2C;
    u16 index;
    if (f_DllField_00003638(list, f_DllField_00003630(id), 0, &index)) {
        f_DllField_00003320(list, index, 1);
    } else {
        f_DllField_00000330(0, 0, 0);
    }
    return 0;
}

//! DllField:0x0006D5C0 f_DllField_0006D5C0
extern "C" void f_DllField_0006D5C0(Unk_Page* page, u32 kind) {
    if (kind != 2 && page->unk_DC != 0) {
        f_DllField_00003BE0(page->unk_DC);
    }
    StopPart(page, 8);
    StopPart(page, 9);
    f_DllField_0006D594(page, 2, 0x86, 0);
    f_DllField_0006D594(page, 2, 0x82, 0);
}
