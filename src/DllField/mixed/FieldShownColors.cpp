#include "types.h"

// Colours, texts and marks of cards on the map.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Color {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

struct Unk_Event;
class Unk_Actor {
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
    virtual void vf4C();
    virtual void vf50(u32 a1, u32 a2, const Unk_Color& a3);
    virtual void vf54(u32 a1, u32 a2, const Unk_Color& a3);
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
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual void vfF4();
    virtual void vfF8();
    virtual void vfFC();
    virtual void vf100();
    virtual void vf104();
    virtual void vf108(void* a1, void* a2, u32 a3, u32 a4, s32 a5, u32 a6);
};

struct Unk_Event {
    u8 pad_0[0x1C];
    u32 unk_1C;
    u32 unk_20;
    bool unk_24;
};

struct Unk_Shown {
    u8 pad_0[0x8C];
    void* unk_8C;
    u8 pad_90[0x6C];
    void* unk_FC[3][8];
    Unk_Actor* unk_15C[2];
};

struct Unk_Team14 {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_Hold44 {
    u8 pad_0[0x4];
    void* unk_4;
};

struct Unk_TextCard {
    u8 pad_0[0x4];
    Unk_Hold44* unk_4;
    Unk_Team14* unk_8;
    u8 pad_C[0xB8];
    void* unk_C4;
    void* unk_C8;
    u8 pad_CC[0x4];
    void* unk_D0;
    u32 unk_D4;
};

struct Unk_Files {
    u8 pad_0[0xC];
    void* unk_C;
};

struct Unk_Game {
    u8 pad_0[0x1C];
    Unk_Files* unk_1C;
};

struct Unk_NameGrid {
    u8 pad_0[0x8];
    void* unk_8;
    void* unk_C;
    u32 unk_10;
    u8 pad_14[0x1018];
    u16 unk_102C[64];
};

extern const u32 data_DllField_000F9FB0[][2];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
s32 f_DllField_000018E8(Unk_Actor* a0);
void* f_DllField_00001220(void* a0, void* a1, void* a2);
void* f_DllField_00003E10(void* a0, void* a1);
void f_DllField_00003E18(void* a0, u32 a1);
void* f_DllField_000004F0(void* a0);
bool f_DllField_00001990(void* a0, void** a1);
u32 f_DllField_00004778();
Unk_Game* f_DllField_000002A8();
void* f_DllField_00004780(void* a0, u32 a1);
void f_DllField_00004788(u16* a0, void* a1, u32 a2);
u32 f_DllField_00004790(u16* a0);
void f_DllField_00000638(void* a0, u16* a1);
void f_DllField_00000640(void* a0, u32 a1, void* a2, u32 a3, u32 a4);
void f_DllField_00000518(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00000498(void* a0, u32 a1, u32 a2, u32 a3);
}

static void MakeSpot(Unk_TextCard* card) {
    void* memory = f_DllField_000001F8(0x28, card->unk_4->unk_4);
    card->unk_D0 = memory != 0 ? f_DllField_00003E10(memory, card->unk_4->unk_4) : 0;
}

//! DllField:0x00071A18 f_DllField_00071A18
extern "C" bool f_DllField_00071A18(Unk_TextCard* card) {
    if (!f_DllField_00001990(f_DllField_000004F0(card->unk_8->unk_14), &card->unk_C8)) {
        return false;
    }
    if (card->unk_C8 == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    if (card->unk_C4 != 0) {
        f_DllField_00000330(0, 0, 0);
    }
    if (card->unk_D0 != 0) {
        f_DllField_00000330(0, 0, 0);
    }
    void* memory = f_DllField_000001F8(0x28, card->unk_4->unk_4);
    card->unk_C4 = memory != 0 ? f_DllField_00001220(memory, card->unk_C8, card->unk_4->unk_4) : 0;
    MakeSpot(card);
    f_DllField_00003E18(card->unk_D0, card->unk_D4);
    return true;
}

//! DllField:0x0007CA74 f_DllField_0007CA74
extern "C" void f_DllField_0007CA74(Unk_Shown* shown, u32 side, u32 kind, u32 way) {
    if (shown->unk_FC[side][kind] != 0) {
        for (s32 i = 0; i < f_DllField_000018E8(shown->unk_15C[side]); ++i) {
            Unk_Color color;
            color.x = 0.0f;
            color.y = 0.0f;
            color.z = 0.0f;
            color.w = 1.0f;
            shown->unk_15C[side]->vf54(i, 0, color);
            color.w = 1.0f;
            shown->unk_15C[side]->vf50(i, 0, color);
        }
        shown->unk_15C[side]->vf108(shown->unk_8C, shown->unk_FC[side][kind], 0, way, -1, 0);
    }
}

//! DllField:0x00092DB8 f_DllField_00092DB8
extern "C" void f_DllField_00092DB8(Unk_NameGrid* grid, const u32* key, void* panes, u32 color) {
    u32 kind = f_DllField_00004778();
    f_DllField_00004788(grid->unk_102C, f_DllField_00004780(f_DllField_000002A8()->unk_1C->unk_C, *key >> 24), 0x40);
    bool cut = false;
    u32 most = 0x12;
    if (kind == 0 || kind == 7 || kind == 6 || kind == 0xB) {
        most = 9;
    }
    if (f_DllField_00004790(grid->unk_102C) > most) {
        grid->unk_102C[most] = 0;
        cut = true;
    }
    f_DllField_00000638(grid->unk_C, grid->unk_102C);
    f_DllField_00000640(panes, 0, grid->unk_C, 2, 0);
    f_DllField_00000518(grid->unk_8, grid->unk_10, color, cut ? 8 : 7);
    f_DllField_00000498(panes, grid->unk_10, color, 1);
}

//! DllField:0x000C60DC f_DllField_000C60DC
extern "C" void f_DllField_000C60DC(Unk_TextCard* card, void* text) {
    if (card->unk_C4 != 0) {
        f_DllField_00000330(0, 0, 0);
    } else {
        void* memory = f_DllField_000001F8(0x28, card->unk_4->unk_4);
        card->unk_C4 = memory != 0 ? f_DllField_00001220(memory, text, card->unk_4->unk_4) : 0;
    }
    if (card->unk_D0 != 0) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    MakeSpot(card);
}
