#include "types.h"

// Where a spot starts, and a step between two sets of sixteen numbers (names are guesses).
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_Has8;
struct Unk_Four4;
struct Unk_SpotP;
struct Unk_MotionP;
struct Unk_PlaceQ;

extern "C" {
Unk_MotionP* f_DllField_00000BD0(void* a0);
const Unk_SpotP* f_DllField_00000BE0(void* a0);
void f_DllField_00000D98(void* a0, Vec3* a1);
bool f_DllField_000906E0(void* a0, u32 a1, Vec3* a2);
}

extern const u32 data_DllField_000F6E04[];
extern const u8 data_DllField_000F49F0[];

struct Unk_Has8 {
    u8 pad_0[0x8];
    u8 unk_8;
};

struct Unk_Four4 {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_SpotP {
    u16 unk_0;
    Vec3 unk_4;
    f32 unk_10;
    Vec3 unk_14;
    Vec3 unk_20;
};

struct Unk_MotionP {
    u8 pad_0[0x1D8];
    bool unk_1D8;
    u8 pad_1D9[0x57];
    Vec3 unk_230;
    u8 pad_23C[0x8];
    f32 unk_244;
};

struct Unk_At8EF9C {
    u8 pad_0[0xC];
    void* unk_C;
    u8 pad_10[0x7C0];
    u8 unk_7D0;
    bool unk_7D1;
};

extern "C" const u32 data_DllField_000F6E04[];
extern "C" const u8 data_DllField_000F49F0[];

struct Unk_PlaceQ {
    u32 unk_0;
    u32 unk_4;
    f32 unk_8;
    f32 unk_C;
};

static f32 MixB(const f32& to, const f32& from, f32 part) {
    return from + part * (to - from);
}

static void SetPlaceP(Unk_SpotP* spot, u16 kind, const Vec3& at) {
    spot->unk_0 = kind;
    spot->unk_4.x = at.x;
    spot->unk_4.y = at.y;
    spot->unk_4.z = at.z;
}

//! DllField:0x00029800 f_DllField_00029800
extern "C" void f_DllField_00029800(void* a0, f32* a1, const f32* a2, const f32* a3, f32 a4) {
    a1[0] = MixB(a3[0], a2[0], a4);
    a1[1] = MixB(a3[1], a2[1], a4);
    a1[2] = MixB(a3[2], a2[2], a4);
    a1[3] = MixB(a3[3], a2[3], a4);
    a1[4] = MixB(a3[4], a2[4], a4);
    a1[5] = MixB(a3[5], a2[5], a4);
    a1[6] = MixB(a3[6], a2[6], a4);
    a1[7] = MixB(a3[7], a2[7], a4);
    a1[8] = MixB(a3[8], a2[8], a4);
    a1[9] = MixB(a3[9], a2[9], a4);
    a1[10] = MixB(a3[10], a2[10], a4);
    a1[11] = MixB(a3[11], a2[11], a4);
    a1[12] = MixB(a3[12], a2[12], a4);
    a1[13] = MixB(a3[13], a2[13], a4);
    a1[14] = MixB(a3[14], a2[14], a4);
    a1[15] = MixB(a3[15], a2[15], a4);
}

//! DllField:0x0008EF9C f_DllField_0008EF9C set=fpreg
extern "C" void f_DllField_0008EF9C(Unk_At8EF9C* a0, Unk_SpotP* a1) {
    if (a0->unk_7D1) {
        Vec3 at;
        f_DllField_00000D98(a0->unk_C, &at);
        void* motion = f_DllField_00000BD0(a0->unk_C);
        if (motion != 0) {
            Vec3 place;
            if (f_DllField_000906E0(motion, a0->unk_7D0, &place)) {
                place.y = at.y;
    SetPlaceP(a1, 0, place);
    a1->unk_14 = Unk_Vector3(0.0f, 0.0f, 1.0f);
    a1->unk_20 = Unk_Vector3(0.0f, 1.0f, 0.0f);
    return;
            }
        }
    }
    *a1 = *f_DllField_00000BE0(a0->unk_C);
}
