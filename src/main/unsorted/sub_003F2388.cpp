#include "types.h"
#include "Vec3.h"

// Copies the vector at 0x1C to 0x34 and reads a new one into 0x1C. All names are guesses.

struct Unk_3F2388 {
    u8 pad_0[0x1c];
    Vec3 unk_1C;
    u8 pad_28[0xc];
    Vec3 unk_34;
};

void sub_003F1840(u32 index, Vec3* out);

//! 0x003F2388 sub_003F2388
void sub_003F2388(Unk_3F2388* self, u32 index) {
    self->unk_34 = self->unk_1C;
    sub_003F1840(index, &self->unk_1C);
}
