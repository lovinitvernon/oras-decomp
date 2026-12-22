#include "types.h"

// More functions that choose by a `switch` with a jump table. All names are guesses.

struct Unk_GiftMenu {
    u8 pad_0[0x80];
    void* unk_80;
    void* unk_84;
    u8 pad_88[0x44];
    u8 unk_CC;
};

extern "C" {
extern const u32 data_DllGift_0000A264[];
extern const u32 data_DllGift_0000A274[];
extern const u32 data_DllGift_0000A2F8[];
extern const u32 data_DllGift_0000A288[];
u32 f_DllGift_00000620(Unk_GiftMenu*, u32);
void f_DllGift_00000648(void*, u32);
void f_DllGift_00000650(void*, u32, u32);
}

//! DllGift:0x000052B0 f_DllGift_000052B0
extern "C" void f_DllGift_000052B0(Unk_GiftMenu* object, u32 kind, u32 index) {
    switch (kind) {
    case 0:
        f_DllGift_00000648(object->unk_84, 0);
        f_DllGift_00000650(object->unk_80, f_DllGift_00000620(object, 0), data_DllGift_0000A264[index]);
        object->unk_CC = 0;
        break;
    case 1:
        break;
    case 2:
        f_DllGift_00000648(object->unk_84, 0);
        f_DllGift_00000650(object->unk_80, f_DllGift_00000620(object, 0), data_DllGift_0000A274[index]);
        object->unk_CC = 0;
        break;
    case 3:
        f_DllGift_00000648(object->unk_80, 0);
        f_DllGift_00000650(object->unk_84, f_DllGift_00000620(object, 1), data_DllGift_0000A2F8[index]);
        object->unk_CC = 1;
        break;
    case 4:
        f_DllGift_00000648(object->unk_84, 0);
        f_DllGift_00000650(object->unk_80, f_DllGift_00000620(object, 0), data_DllGift_0000A288[index]);
        object->unk_CC = 0;
        break;
    default:
        f_DllGift_00000648(object->unk_80, 0);
        break;
    }
}
