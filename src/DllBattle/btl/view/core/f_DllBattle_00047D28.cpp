#include "types.h"

// Sets the number at 0x64 of the global, if it is another one, and goes on. All names are guesses.

struct Unk_47D28 {
    u8 pad_0[0x64];
    u32 unk_64;

    void Set(u32 value) {
        if (unk_64 != value) {
            unk_64 = value;
        }
    }
};

extern Unk_47D28 data_DllBattle_00109364;
void f_DllBattle_0005A934(void*);

//! DllBattle:0x00047D28 f_DllBattle_00047D28
void f_DllBattle_00047D28(void* a0) {
    data_DllBattle_00109364.Set(0xC5C);
    f_DllBattle_0005A934(a0);
}
