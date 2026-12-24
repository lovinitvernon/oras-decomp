#include "Unk_Vector3.h"

// Turns something to one of two angles. All names are guesses.

f32 sub_004F42B0(f32 angle);
void sub_00322628(void* model, const Vec3* rotation);

struct Unk_351F00 {
    u8 pad_0[0x50];
    void* m_model;

    void Turn(u32 side);
};

static inline void SetRotation(void* model, const Vec3& angles) {
    Vec3 rotation;
    rotation.x = sub_004F42B0(angles.x);
    rotation.y = sub_004F42B0(angles.y);
    rotation.z = sub_004F42B0(angles.z);
    sub_00322628(model, &rotation);
}

//! 0x00351F00 _ZN10Unk_351F004TurnEj
void Unk_351F00::Turn(u32 side) {
    switch (side) {
    case 0: {
        Unk_Vector3 angles(20.0f, 0.0f, 0.0f);
        SetRotation(m_model, angles);
        break;
    }
    case 1: {
        Unk_Vector3 angles(20.0f, -175.0f, 0.0f);
        SetRotation(m_model, angles);
        break;
    }
    }
}
