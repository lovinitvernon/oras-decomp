#include "types.h"

// A row of a card found by its key. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Unk_CardOwner {
    void* unk_0;
    u8 pad_4[0xC];
    u32 unk_10;
};

struct Unk_CardRow {
    u32 unk_0;
    u8 pad_4[4];
    u32 unk_8;
    u8 pad_C[4];
    s32 unk_10;
};

struct Unk_TitleCard {
    u8 pad_0[4];
    Unk_CardOwner* unk_4;
    u8 pad_8[4];
    Unk_CardRow unk_C[7];
};

extern "C" {
s32 f_DllField_00001268(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
void f_DllField_00001270(void* a0, s32 a1, u32 a2);
}

static void SetSpeed(Unk_TitleCard* card, s32 id) {
    f_DllField_00001270(card->unk_4->unk_0, id, 0x10000);
}

//! DllField:0x00073794 f_DllField_00073794 set=fpreg
extern "C" Unk_CardRow* f_DllField_00073794(Unk_TitleCard* card, const u32* key, bool load) {
        Unk_CardRow* found = 0;
        u32 wanted = *key;
        for (s32 i = 0; i < 7; ++i) {
            if (card->unk_C[i].unk_0 == wanted) {
                found = &card->unk_C[i];
                if (found->unk_10 == -1 && load) {
                    found->unk_10 = f_DllField_00001268(card->unk_4->unk_0, card->unk_4->unk_10, found->unk_8, 1, 0);
                    SetSpeed(card, found->unk_10);
                }
                break;
            }
        }
        return found;
}
