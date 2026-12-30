// file: src/main/unsorted/DllContest_000007B0.cpp
#include "types.h"

struct Unk_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_TargetModel {
    u8 pad[0x88];
    u32 m_88;
    Unk_Vec3 m_8C;
    Unk_Vec3 m_98;
};

//! DllContest:0x000007B0 f_DllContest_000007B0 set=fpreg
void f_DllContest_000007B0(Unk_TargetModel* self, const Unk_Vec3* a, const Unk_Vec3* b, u32 v) {
    self->m_8C = *a;
    self->m_98 = *b;
    self->m_88 = v;
}
