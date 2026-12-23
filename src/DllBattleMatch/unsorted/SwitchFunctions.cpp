#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_F3B0 {
    u8 pad_0[0x5c];
    void* unk_5C;
    u8 pad_60[0x20];
    u32 unk_80;
};

extern "C" {
void f_DllBattleMatch_0000031C(void*, u32, u32, u32);
void f_DllBattleMatch_00000324(void*, u32, u32, u32, u32);
void* f_DllBattleMatch_000006AC(Unk_F3B0*);
void f_DllBattleMatch_000006B4(void*, u32);
}

//! DllBattleMatch:0x0000F3B0 f_DllBattleMatch_0000F3B0
extern "C" void f_DllBattleMatch_0000F3B0(Unk_F3B0* object, u32 kind) {
    object->unk_80 = kind;
    f_DllBattleMatch_0000031C(object->unk_5C, 1, kind, 0);
    f_DllBattleMatch_00000324(object->unk_5C, 1, kind, 1, 1);
    if (kind == 0x15) {
        f_DllBattleMatch_000006B4(f_DllBattleMatch_000006AC(object), 1);
    }
}
