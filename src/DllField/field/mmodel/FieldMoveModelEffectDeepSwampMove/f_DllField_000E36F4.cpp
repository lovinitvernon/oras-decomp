// file: src/DllField/field/mmodel/FieldMoveModelEffectDeepSwampMove/f_DllField_000E36F4.cpp
#include "types.h"

// Every name is a guess: only the offsets, the numbers and the calls are the game's.
#include "Unk_Vector3.h"
#include "Vec3.h"

struct Unk_SwampWork {
    void* character;
    u32 unk_4;
    void* model;
};

extern "C" {
void f_DllField_00000D10(void* character, Vec3* out);
f32 f_DllField_00001F58(f32 x, f32 z);
void f_DllField_000017B0(void* model, const Unk_Vector3& turn);
}

//! DllField:0x000E36F4 f_DllField_000E36F4
static f32 GetAngle(f32 x, f32 z) {
    return f_DllField_00001F58(x, z);
}

extern "C" void f_DllField_000E36F4(void* a0, Unk_SwampWork* work) {
    Vec3 way;
    f_DllField_00000D10(work->character, &way);
    f_DllField_000017B0(work->model, Unk_Vector3(0.0f, GetAngle(way.x, way.z) * 0.0245436933f + 3.14159274f, 0.0f));
}
