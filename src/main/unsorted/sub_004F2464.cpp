#include "types.h"

// Closes the network, unless the flag at 4 is set. All names are guesses.

struct Unk_4F2464 {
    u32 unk_0;
    bool unk_4;
};

u32 sub_00139C4C();
void sub_004216A8(u32);

//! 0x004F2464 sub_004F2464
void sub_004F2464(Unk_4F2464* self) {
    if (!self->unk_4) {
        sub_004216A8(sub_00139C4C());
    }
}
