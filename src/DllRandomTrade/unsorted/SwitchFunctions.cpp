#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_1D78_Data {
    u8 pad_0[0xc];
    void* unk_C;
    void* unk_10;
};

struct Unk_1D78 {
    u8 pad_0[0x28];
    void* unk_28;
    u8 pad_2C[0x8];
    void* unk_34;
    u32 unk_38;
    u8 pad_3C[0x100];
    u32 unk_13C;
    u8 pad_140[0x26c];
    u8 unk_3AC;
    u8 unk_3AD;
    u8 pad_3AE[0x3de];
    Unk_1D78_Data* unk_78C;
};

extern "C" {
void f_DllRandomTrade_000001E0(void*, u32);
void f_DllRandomTrade_00000240(u32, u32, u32);
void f_DllRandomTrade_00000250(void*, void*, u32, u32);
bool f_DllRandomTrade_000004C0(void*);
void f_DllRandomTrade_000004C8(void*, u32*);
void f_DllRandomTrade_000004D0(void*, u32);
u32 f_DllRandomTrade_000004D8(void*, u32);
void f_DllRandomTrade_000004E0(void*, u32*);
}

static inline void Refresh(Unk_1D78* object) {
    bool changed = f_DllRandomTrade_000004C0(object->unk_28);
    f_DllRandomTrade_000004C8(object->unk_28, &object->unk_38);
    if (changed) {
        f_DllRandomTrade_000004D0(object->unk_28, 1);
    }
}

//! DllRandomTrade:0x00001D78 f_DllRandomTrade_00001D78
extern "C" void f_DllRandomTrade_00001D78(Unk_1D78* object) {
    switch (object->unk_3AD) {
    case 0xFE:
        f_DllRandomTrade_000001E0(object->unk_28, f_DllRandomTrade_000004D8(object->unk_78C->unk_10, object->unk_3AC));
        Refresh(object);
        break;
    default:
        f_DllRandomTrade_00000250(object->unk_78C->unk_C, object->unk_28, object->unk_3AD, object->unk_3AC);
        Refresh(object);
        break;
    case 0xFD:
        f_DllRandomTrade_00000240(0, 0, 0);
        break;
    case 0xFF:
        break;
    }
    f_DllRandomTrade_000004E0(object->unk_34, &object->unk_13C);
}
