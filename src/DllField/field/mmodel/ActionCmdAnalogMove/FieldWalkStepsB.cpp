#include "types.h"

// Steps of a walking character that also keep the last place (names are guesses).
// Every name is a guess: only the offsets, the values and the calls are the game's.
#include "Unk_Vector3.h"

extern "C" {
void f_DllField_00001F00(void* a0, u32 a1);
void f_DllField_00001F78(void* a0, Vec3* a1);
void f_DllField_00001F88(void* a0, Vec3* a1);
void f_DllField_00005BE0(void* a0, Vec3* a1, Vec3* a2, Vec3* a3, Vec3* a4, u32 a5, Vec3* a6);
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

struct Unk_C3 : Vec3 {
    Unk_C3() {}
    Unk_C3(f32 ax, f32 ay, f32 az) {
        x = ax;
        y = ay;
        z = az;
    }
    Unk_C3(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
    }
    Unk_C3& operator+=(const Vec3& b) {
        x += b.x;
        y += b.y;
        z += b.z;
        return *this;
    }
};

static Unk_C3 PlusG(const Vec3& a, const Vec3& b) {
    Unk_C3 sum(a.x + b.x, a.y + b.y, a.z + b.z);
    return sum;
}

static const Vec3* AddressOf(const Vec3& a) {
    return &a;
}

static Vec3* AddressOf(Vec3& a) {
    return &a;
}

//! DllField:0x000EFD78 f_DllField_000EFD78
extern "C" s32 f_DllField_000EFD78(Unk_StepP* a0) {
    Vec3 from;
    Vec3 last;
    Vec3 to;
    Vec3 step;
    Vec3 turn;
    f_DllField_00001F78(a0->unk_0, &from);
    f_DllField_00005BE0(a0->unk_0, &from, &to, &step, &turn, 1, &last);
    const Unk_C3& sum = PlusG(step, turn);
    f_DllField_000814B4(a0->unk_0, AddressOf(sum), &to, &to, 0, 0);
    f_DllField_00081B60(a0, &to, &to);
    f_DllField_00001F88(a0->unk_0, AddressOf(to));
    f_DllField_00081718(a0, 1, &step, &turn, &last, 0);
    f_DllField_00001F00(a0->unk_0, 0x2D);
    return 1;
}

//! DllField:0x000EFE54 f_DllField_000EFE54
extern "C" s32 f_DllField_000EFE54(Unk_StepP* a0) {
    Vec3 from;
    Vec3 last;
    Vec3 to;
    Vec3 step;
    Vec3 turn;
    f_DllField_00001F78(a0->unk_0, &from);
    f_DllField_00005BE0(a0->unk_0, &from, &to, &step, &turn, 1, &last);
    const Unk_C3& sum = PlusG(step, turn);
    f_DllField_000814B4(a0->unk_0, AddressOf(sum), &to, &to, 0, 0);
    f_DllField_00081B60(a0, &to, &to);
    f_DllField_00001F88(a0->unk_0, AddressOf(to));
    f_DllField_00081718(a0, 1, &step, &turn, &last, 0);
    f_DllField_00001F00(a0->unk_0, 0x30);
    return 1;
}

//! DllField:0x000EFF30 f_DllField_000EFF30
extern "C" s32 f_DllField_000EFF30(Unk_StepP* a0) {
    Vec3 from;
    Vec3 last;
    Vec3 to;
    Vec3 step;
    Vec3 turn;
    f_DllField_00001F78(a0->unk_0, &from);
    f_DllField_00005BE0(a0->unk_0, &from, &to, &step, &turn, 1, &last);
    const Unk_C3& sum = PlusG(step, turn);
    f_DllField_000814B4(a0->unk_0, AddressOf(sum), &to, &to, 0, 0);
    f_DllField_00081B60(a0, &to, &to);
    f_DllField_00001F88(a0->unk_0, AddressOf(to));
    f_DllField_00081718(a0, 1, &step, &turn, &last, 0);
    f_DllField_00001F00(a0->unk_0, 0x31);
    return 1;
}

//! DllField:0x000F000C f_DllField_000F000C
extern "C" s32 f_DllField_000F000C(Unk_StepP* a0) {
    Vec3 from;
    Vec3 last;
    Vec3 to;
    Vec3 step;
    Vec3 turn;
    f_DllField_00001F78(a0->unk_0, &from);
    f_DllField_00005BE0(a0->unk_0, &from, &to, &step, &turn, 1, &last);
    const Unk_C3& sum = PlusG(step, turn);
    f_DllField_000814B4(a0->unk_0, AddressOf(sum), &to, &to, 0, 0);
    f_DllField_00081B60(a0, &to, &to);
    f_DllField_00001F88(a0->unk_0, AddressOf(to));
    f_DllField_00081718(a0, 1, &step, &turn, &last, 0);
    f_DllField_00001F00(a0->unk_0, 0x32);
    return 1;
}
