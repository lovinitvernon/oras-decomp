#include "types.h"

// Sets the byte at 0x300 of the object when the value is below 5, else logs. All names are guesses.

struct Unk_461638_A {
    u8 pad_0[0x300];
    u8 unk_300;
};
struct Unk_461638 {
    Unk_461638_A* unk_0;
};

void sub_0014EA9C(u32, u32, u32);

//! 0x00461638 sub_00461638
void sub_00461638(Unk_461638* self, u32 value) {
    if (value < 5) {
        self->unk_0->unk_300 = value;
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}
