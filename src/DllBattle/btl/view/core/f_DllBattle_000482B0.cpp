#include "types.h"

// Sets the number at 0x64 of the global, if it is another one, and goes on. All names are guesses.

struct Unk_482B0 {
    u8 pad_0[0x64];
    u32 unk_64;

    void Set(u32 value) {
        if (unk_64 != value) {
            unk_64 = value;
        }
    }
};

extern Unk_482B0 data_DllBattle_00109364;
void f_DllBattle_0005A934(void*);

//! DllBattle:0x000482B0 f_DllBattle_000482B0
void f_DllBattle_000482B0(void* a0) {
    data_DllBattle_00109364.Set(0xC6E);
    f_DllBattle_0005A934(a0);
}
