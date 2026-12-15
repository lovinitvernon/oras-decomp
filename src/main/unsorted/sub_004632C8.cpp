#include "types.h"

// savedata::Footer virtual slot 5 (clear and reset header words)
extern void sub_003016E0(void* dst, u32 size);

struct Unk_FooterData {
    unsigned long long a;
    unsigned long long b;
    u8 rest[0x1D8];
};

struct Unk_Footer {
    void* vptr;
    u32 unk_04;
    Unk_FooterData body;
};

//! code.bin:0x004632C8 sub_004632C8
void sub_004632C8(Unk_Footer* self) {
    sub_003016E0(&self->body, sizeof(Unk_FooterData));
    self->body.a = 1;
    self->body.b = 1;
}
