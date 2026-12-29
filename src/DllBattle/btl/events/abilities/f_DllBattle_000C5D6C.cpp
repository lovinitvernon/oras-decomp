#include "types.h"

// A call, unless a test of the byte at 0x19 says yes. All names are guesses.

struct Unk_C5D6C {
    u8 pad_0[0x19];
    u8 unk_19;
};

u32 f_DllBattle_0008226C(u32, u32);
void f_DllBattle_0006D63C(Unk_C5D6C*);

//! DllBattle:0x000C5D6C f_DllBattle_000C5D6C
void f_DllBattle_000C5D6C(Unk_C5D6C* self) {
    if (f_DllBattle_0008226C(self->unk_19, 4) == 0) {
        f_DllBattle_0006D63C(self);
    }
}
