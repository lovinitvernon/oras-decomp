#include "types.h"
#include "Vec3.h"

// Sets the flag at 0x4E0 and the vector at 0x4E4. All names are guesses.

struct Unk_8AEB0 {
    u8 pad_0[0x4E0];
    bool unk_4E0;
    u8 pad_4E1[3];
    Vec3 unk_4E4;
};

//! DllField:0x0008AEB0 f_DllField_0008AEB0
void f_DllField_0008AEB0(Unk_8AEB0* self, const Vec3& position) {
    self->unk_4E0 = true;
    self->unk_4E4 = position;
}
