#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_7A0C_Text {
    u8 pad_0[0x20];
    void* unk_20;
};

struct Unk_7A0C {
    u8 pad_0[0x4];
    u32 unk_4;
    u8 pad_8[0x4];
    Unk_7A0C_Text* unk_C;
    u8 pad_10[0x4];
    void* unk_14;
    u8 unk_18;
    u8 pad_19[0x7];
    s32 unk_20;
    u8 pad_24[0x24];
    u8 unk_48;
    u8 pad_49[0x1];
    u8 unk_4A;
};

extern "C" {
void f_DllPuzzle_00000388(u32*, void*, u32);
void f_DllPuzzle_00000390(u32*, void*, u32, void*, u32);
bool f_DllPuzzle_000003B0(void*, u32);
void f_DllPuzzle_000003B8(u32*, void*, u32);
void f_DllPuzzle_000003C0(u32*, void*, u32, u32, u32);
bool f_DllPuzzle_000003D0(u32*, void*, u32);
void f_DllPuzzle_000003E0(u32, u32, s32, u32);
bool f_DllPuzzle_00006264(Unk_7A0C*, u32);
}

static inline void Write(Unk_7A0C* object, u32 text, Unk_7A0C_Text* source, u32 message) {
    void* messages = source->unk_20;
    f_DllPuzzle_00000390(&object->unk_4, object->unk_14, text, messages, message);
}

//! DllPuzzle:0x00007A0C f_DllPuzzle_00007A0C
extern "C" void f_DllPuzzle_00007A0C(Unk_7A0C* object) {
    if (object->unk_48 == 0) {
        if (!f_DllPuzzle_000003B0(object->unk_14, 9)) {
            f_DllPuzzle_000003C0(&object->unk_4, object->unk_14, 9, 0, 1);
            f_DllPuzzle_00000388(&object->unk_4, object->unk_14, 0xA3);
            Write(object, 0xA3, object->unk_C, 0x47);
            f_DllPuzzle_000003E0(0x100063, 0, -1, 0);
            return;
        }
        if (f_DllPuzzle_000003D0(&object->unk_4, object->unk_14, 9)) {
            f_DllPuzzle_000003B8(&object->unk_4, object->unk_14, 9);
            object->unk_48 = 1;
        }
        return;
    }
    if (object->unk_20 == -1) {
        if (f_DllPuzzle_00006264(object, 0)) {
            object->unk_20 = 0;
        }
        return;
    }
    if (!f_DllPuzzle_000003B0(object->unk_14, 8)) {
        f_DllPuzzle_000003C0(&object->unk_4, object->unk_14, 8, 0, 1);
        f_DllPuzzle_00000388(&object->unk_4, object->unk_14, 0x149);
        Write(object, 0x149, object->unk_C, 0x46);
        f_DllPuzzle_000003E0(0x100063, 0, -1, 0);
        return;
    }
    if (f_DllPuzzle_000003D0(&object->unk_4, object->unk_14, 8)) {
        f_DllPuzzle_000003B8(&object->unk_4, object->unk_14, 8);
        object->unk_18 = 0;
        object->unk_4A = 1;
        object->unk_20 = -1;
    }
}
