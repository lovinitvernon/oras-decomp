#include "types.h"

// A card step that repeats a part.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_Event;
struct Unk_Event {
    u8 pad_0[0x1C];
    u32 unk_1C;
    u32 unk_20;
    bool unk_24;
};

struct Unk_TitleCard {
    u8 pad_0[0x98];
    void* unk_98;
    u8 pad_9C[0x68];
    void* unk_104;
    u8 pad_108[0x8];
    void* unk_110;
    u8 pad_114[0x16];
    u16 unk_12A;
    u8 unk_12C;
    u8 pad_12D[0x4F];
    u32 unk_17C;
    u32 unk_180[5];
    void* unk_194;
    u8 pad_198[0x30];
    u32 unk_1C8;
};

extern const u32 data_DllField_000F9FB0[][2];

extern "C" {
void f_DllField_00074630(Unk_TitleCard* a0, u32 a1, u32 a2, u32 a3);
bool f_DllField_00001260(void* a0, u32 a1);
bool f_DllField_000016F0(void* a0, u32 a1);
void f_DllField_00003990(void* a0, u32 a1);
void f_DllField_000699C4(Unk_TitleCard* a0, u32 a1);
}

static void StopPart(Unk_TitleCard* card, u32 id) {
    if (f_DllField_000016F0(card->unk_98, id)) {
        f_DllField_00003990(card->unk_98, id);
    }
}

//! DllField:0x000D3938 f_DllField_000D3938
extern "C" u32 f_DllField_000D3938(Unk_TitleCard* card) {
    switch (card->unk_12A) {
    case 0:
        f_DllField_000699C4(card, 0);
        f_DllField_00074630(card, 0, 8, 1);
        card->unk_12C = 1;
        ++card->unk_12A;
        break;
    case 1:
        if (f_DllField_00001260(card->unk_98, 8)) {
            StopPart(card, 8);
            card->unk_12A = 0;
            card->unk_12C = 0;
            return 0;
        }
        break;
    }
    return 1;
}
