// file: src/main/unsorted/sub_004382A0.cpp
#include "types.h"

extern "C" void sub_0014EA9C(u32 a, u32 b, u32 c);
extern "C" void sub_00435C68(void* object, u32 a);

struct Unk_004382A0 {
    u8 pad_0[0x18];
    void* m_18;
};

//! 0x004382A0 sub_004382A0
extern "C" void sub_004382A0(Unk_004382A0* self, u32 a1)
{
    if (self->m_18 == 0) {
        sub_0014EA9C(0, 0, 0);
    }
    if (self->m_18 != 0) {
        sub_00435C68(self->m_18, a1);
    }
}
