#include "types.h"

// Steps that walk and turn, then start a motion. Every name is a guess: only the offsets, the calls and the numbers are the game's.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Vec3 {
    f32 x;
    f32 y;
    f32 z;
};

class Unk_Character;

struct Unk_Step {
    Unk_Character* unk_0;
    u8 pad_4[0x6];
    u8 unk_A;
};

struct Unk_Model {
    u8 pad_0[0x1E0];
    bool unk_1E0;
    u8 pad_1E1[0x3];
    u32 unk_1E4;
};

extern "C" {
u8 f_DllField_00000C30(Unk_Character* a0);
void f_DllField_00001F78(Unk_Character* a0, Vec3* a1);
void f_DllField_00001D20(u8 a0, Vec3* a1);
void f_DllField_0007FE2C(Unk_Step* a0, const Vec3* a1, f32 a2, u32 a3);
Unk_Model* f_DllField_00000BD0(Unk_Character* a0);
}

static void WalkOn(Unk_Step* step, u8 direction, f32 speed, bool turn) {
    Vec3 way;
    f_DllField_00001D20(direction, &way);
    f_DllField_0007FE2C(step, &way, speed, turn);
}

//! DllField:0x0004B404 f_DllField_0004B404
extern "C" s32 f_DllField_0004B404(Unk_Step* step) {
        u8 now = f_DllField_00000C30(step->unk_0);
        if (step->unk_A == now) {
            Vec3 way;
            f_DllField_00001F78(step->unk_0, &way);
            f_DllField_0007FE2C(step, &way, 1.0f, true);
        } else {
            WalkOn(step, step->unk_A, 8.0f, true);
        }
        Unk_Model* model = f_DllField_00000BD0(step->unk_0);
        if (model != 0) {
            u32 motion = 6;
            bool on = true;
            model->unk_1E4 = motion;
            model->unk_1E0 = on;
        }
        return 1;
}

//! DllField:0x0004B4B8 f_DllField_0004B4B8
extern "C" s32 f_DllField_0004B4B8(Unk_Step* step) {
        u8 now = f_DllField_00000C30(step->unk_0);
        if (step->unk_A == now) {
            Vec3 way;
            f_DllField_00001F78(step->unk_0, &way);
            f_DllField_0007FE2C(step, &way, 1.0f, false);
        } else {
            WalkOn(step, step->unk_A, 8.0f, false);
        }
        Unk_Model* model = f_DllField_00000BD0(step->unk_0);
        if (model != 0) {
            u32 motion = 6;
            bool on = true;
            model->unk_1E4 = motion;
            model->unk_1E0 = on;
        }
        return 1;
}
