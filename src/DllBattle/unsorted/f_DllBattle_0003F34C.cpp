#include "types.h"

// Sets the number at 0x64 of the global, if it is another one, and goes on. All names are guesses.

struct Unk_3F34C {
    u8 pad_0[0x64];
    u32 unk_64;

    void Set(u32 value) {
        if (unk_64 != value) {
            unk_64 = value;
        }
    }
};

extern Unk_3F34C data_DllBattle_00109364;
void f_DllBattle_0005D830(void*);

//! DllBattle:0x0003F34C f_DllBattle_0003F34C
void f_DllBattle_0003F34C(void* a0) {
    data_DllBattle_00109364.Set(0x12DE);
    f_DllBattle_0005D830(a0);
}
