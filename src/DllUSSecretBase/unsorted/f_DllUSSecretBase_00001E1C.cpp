#include "types.h"

// Keeps the number and passes it on when there is an object at 0x9C, else logs. All names are guesses.

struct Unk_1E1C {
    u8 pad_0[0x10];
    f32 unk_10;
    u8 pad_14[0x88];
    void* unk_9C;
};

void f_DllUSSecretBase_00008900(Unk_1E1C*, void*, f32);
void f_DllUSSecretBase_000001B0(u32, u32, u32);

//! DllUSSecretBase:0x00001E1C f_DllUSSecretBase_00001E1C
void f_DllUSSecretBase_00001E1C(Unk_1E1C* self, f32 value) {
    if (self->unk_9C != 0) {
        self->unk_10 = value;
        f_DllUSSecretBase_00008900(self, self->unk_9C, value);
    } else {
        f_DllUSSecretBase_000001B0(0, 0, 0);
    }
}
