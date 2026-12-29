// file: src/DllField/shared/f_DllField_000835C4.cpp
// The same code as 0x003AA7C8, for other callees and data; type and field names are guesses.
#include "types.h"
//! DllField:0x000835C4 f_DllField_000835C4
struct Unk_Vec3 {
    f32 x, y, z;
};
struct Unk_Matrix33 {
    f32 m[3][3];
};
extern "C" void f_DllField_00000B70(f32* sine, f32* cosine, f32 index);
extern "C" void f_DllField_000835C4(Unk_Matrix33* out, const Unk_Vec3* axis, f32 angle) {
    f32 s;
    f32 c;
    f_DllField_00000B70(&s, &c, angle * 40.743664f);
    f32 t = 1.0f - c;
    f32 x = axis->x;
    f32 y = axis->y;
    f32 z = axis->z;
    f32 xy = t * x * y;
    f32 xz = t * x * z;
    f32 yz = t * y * z;
    f32 yy = y * y;
    f32 xx = x * x;
    f32 zz = z * z;
    f32 sy = s * y;
    f32 sx = s * x;
    f32 sz = s * z;
    out->m[0][0] = c + t * xx;
    out->m[0][1] = xy - sz;
    out->m[0][2] = xz + sy;
    out->m[1][0] = xy + sz;
    out->m[1][1] = c + t * yy;
    out->m[1][2] = yz - sx;
    out->m[2][0] = xz - sy;
    out->m[2][1] = yz + sx;
    out->m[2][2] = c + t * zz;
}
