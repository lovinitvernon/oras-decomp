#include "types.h"

// Steps that bring a character's way to one length (names are guesses).
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

struct Unk_MotionP;
struct Unk_PlaceQ;

extern "C" {
void f_DllField_00000C68(void* a0, const Vec3* a1);
void f_DllField_00002EC8(void* a0, Vec3* a1);
}

extern const u32 data_DllField_000F6E04[];
extern const u8 data_DllField_000F49F0[];

struct Unk_MotionP {
    u8 pad_0[0x1D8];
    bool unk_1D8;
    u8 pad_1D9[0x57];
    Vec3 unk_230;
    u8 pad_23C[0x8];
    f32 unk_244;
};

struct Unk_StepP {
    void* unk_0;
    u8 pad_4[0x8];
    s32 unk_C;

    void NextStep() {
        if (unk_C + 1 >= 0) {
            unk_C++;
        }
    }
};

extern "C" const u32 data_DllField_000F6E04[];
extern "C" const u8 data_DllField_000F49F0[];

struct Unk_PlaceQ {
    u32 unk_0;
    u32 unk_4;
    f32 unk_8;
    f32 unk_C;
};

static void ScaleV(Vec3* out, const Vec3* v, f32 part) {
    f32 x = v->x * part;
    f32 y = v->y * part;
    f32 z = v->z * part;
    out->x = x;
    out->y = y;
    out->z = z;
}

static f32 LengthP(const Vec3* v) {
    return __sqrtf(v->x * v->x + v->y * v->y + v->z * v->z);
}

//! DllField:0x000EF7B0 f_DllField_000EF7B0
extern "C" s32 f_DllField_000EF7B0(Unk_StepP* a0) {
    Vec3 way;
    f_DllField_00002EC8(a0->unk_0, &way);
    f32 length = LengthP(&way);
    ScaleV(&way, &way, 3.5f / length);
    f_DllField_00000C68(a0->unk_0, &way);
    a0->NextStep();
    return 1;
}

//! DllField:0x000EF8D8 f_DllField_000EF8D8
extern "C" s32 f_DllField_000EF8D8(Unk_StepP* a0) {
    Vec3 way;
    f_DllField_00002EC8(a0->unk_0, &way);
    f32 length = LengthP(&way);
    ScaleV(&way, &way, 3.5f / length);
    f_DllField_00000C68(a0->unk_0, &way);
    a0->NextStep();
    return 1;
}

//! DllField:0x000EFA00 f_DllField_000EFA00
extern "C" s32 f_DllField_000EFA00(Unk_StepP* a0) {
    Vec3 way;
    f_DllField_00002EC8(a0->unk_0, &way);
    f32 length = LengthP(&way);
    ScaleV(&way, &way, 3.5f / length);
    f_DllField_00000C68(a0->unk_0, &way);
    a0->NextStep();
    return 1;
}

//! DllField:0x000EFB28 f_DllField_000EFB28
extern "C" s32 f_DllField_000EFB28(Unk_StepP* a0) {
    Vec3 way;
    f_DllField_00002EC8(a0->unk_0, &way);
    f32 length = LengthP(&way);
    ScaleV(&way, &way, 3.5f / length);
    f_DllField_00000C68(a0->unk_0, &way);
    a0->NextStep();
    return 1;
}

//! DllField:0x000EFC50 f_DllField_000EFC50
extern "C" s32 f_DllField_000EFC50(Unk_StepP* a0) {
    Vec3 way;
    f_DllField_00002EC8(a0->unk_0, &way);
    f32 length = LengthP(&way);
    ScaleV(&way, &way, 3.5f / length);
    f_DllField_00000C68(a0->unk_0, &way);
    a0->NextStep();
    return 1;
}
