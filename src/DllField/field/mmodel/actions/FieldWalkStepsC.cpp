#include "types.h"

// Steps of a walking character that go on at a fifth of the length (names are guesses).
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

extern "C" {
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_00001F78(void* a0, Vec3* a1);
void f_DllField_00001F88(void* a0, Vec3* a1);
void f_DllField_00002140(void* a0, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5);
void f_DllField_00002158(void* a0, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5);
void f_DllField_000814B4(void* a0, const Vec3* a1, Vec3* a2, Vec3* a3, const Vec3* a4, const Vec3* a5);
void f_DllField_00081718(void* a0, u32 a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5);
void f_DllField_00081B60(void* a0, Vec3* a1, Vec3* a2);
}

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

static void AddV(Vec3* out, const Vec3* a, const Vec3* b) {
    f32 x = a->x + b->x;
    f32 y = a->y + b->y;
    f32 z = a->z + b->z;
    out->x = x;
    out->y = y;
    out->z = z;
}

static void ScaleV(Vec3* out, const Vec3* v, f32 part) {
    f32 x = v->x * part;
    f32 y = v->y * part;
    f32 z = v->z * part;
    out->x = x;
    out->y = y;
    out->z = z;
}

static Vec3* AddressOf(Vec3& a) {
    return &a;
}

//! DllField:0x0004A34C f_DllField_0004A34C set=fpreg
extern "C" s32 f_DllField_0004A34C(Unk_StepP* a0) {
    Vec3 from;
    Vec3 to;
    Vec3 step;
    Vec3 turn;
    f_DllField_00001F78(a0->unk_0, &from);
    f_DllField_00002140(a0->unk_0, &from, &to, &step, &turn, 1);
    Vec3 sum;
    AddV(&sum, &step, &turn);
    f_DllField_000814B4(a0->unk_0, AddressOf(sum), &to, &to, 0, 0);
    f_DllField_00081B60(a0, &to, &to);
    f_DllField_00001F88(a0->unk_0, &to);
    ScaleV(&sum, &step, 0.2f);
    f_DllField_00081718(a0, 1, AddressOf(sum), &turn, &step, 0);
    f_DllField_00001F00(a0->unk_0, 0x42);
    return 1;
}

//! DllField:0x0004A44C f_DllField_0004A44C set=fpreg
extern "C" s32 f_DllField_0004A44C(Unk_StepP* a0) {
    Vec3 from;
    Vec3 to;
    Vec3 step;
    Vec3 turn;
    f_DllField_00001F78(a0->unk_0, &from);
    f_DllField_00002158(a0->unk_0, &from, &to, &step, &turn, 1);
    Vec3 sum;
    AddV(&sum, &step, &turn);
    f_DllField_000814B4(a0->unk_0, AddressOf(sum), &to, &to, 0, 0);
    f_DllField_00081B60(a0, &to, &to);
    f_DllField_00001F88(a0->unk_0, &to);
    ScaleV(&sum, &step, 0.2f);
    f_DllField_00081718(a0, 1, AddressOf(sum), &turn, &step, 0);
    f_DllField_00001F00(a0->unk_0, 0x39);
    return 1;
}
