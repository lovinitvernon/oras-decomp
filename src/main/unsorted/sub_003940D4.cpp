#include "Unk_Vector3.h"

// Sets something up with its three vectors and five numbers. All names are guesses.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_3940D4 {
    bool unk_0;
    Vec3 unk_4;
    Vec3 unk_10;
    Vec3 unk_1C;
    f32 unk_28;
    Vec3 unk_2C;
    f32 unk_38;
    bool unk_3C;
    f32 unk_40;
    f32 unk_44;
    f32 unk_48;
    f32 unk_4C;
    f32 unk_50;
    f32 unk_54;
    f32 unk_58;
    bool unk_5C;
    u32 unk_60[6];

    void Set(const Vec3& a, const Vec3& b, const Vec3& c, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, bool flag);
};

//! 0x003940D4 _ZN10Unk_3940D43SetERK4Vec3S2_S2_fffffb set=fpreg
void Unk_3940D4::Set(const Vec3& a, const Vec3& b, const Vec3& c, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, bool flag) {
    unk_0 = true;
    unk_4 = a;
    unk_10 = b;
    unk_1C = c;
    unk_28 = 0.0f;
    unk_2C = Unk_Vector3(0.0f, 0.0f, 0.0f);
    unk_38 = f0;
    unk_3C = false;
    unk_40 = f1;
    unk_44 = f2;
    unk_48 = 240.0f;
    unk_4C = 0.0f;
    unk_50 = 0.0f;
    unk_54 = f3;
    unk_58 = f4;
    unk_5C = flag;
    for (s32 i = 0; i < 6; i++) {
        unk_60[i] = 0;
    }
}
