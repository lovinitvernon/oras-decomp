#include "types.h"

// Closes the session, if there is one. All names are guesses.

struct Unk_Holder {
    u32 unk_0;
    void* unk_4;
};
struct Unk_43A588 {
    u8 pad_0[9];
    u8 unk_9;
    u8 pad_A[0x1a];
    Unk_Holder* unk_24;
};

void sub_00430458(void*);

//! 0x0043A588 sub_0043A588
bool sub_0043A588(Unk_43A588* self) {
    if (self->unk_24 != 0) {
        self->unk_9 = 1;
        sub_00430458(self->unk_24->unk_4);
        return true;
    }
    return false;
}
