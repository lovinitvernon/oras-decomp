#include "Unk_Vector3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllUSSecretBase_00000200(void* model, const Unk_Vector3* rotation);

struct Unk_15B0 {
    u8 pad_0[0x44];
    void* m_model;

    void Turn(f32 angle);
};

//! DllUSSecretBase:0x000015B0 _ZN8Unk_15B04TurnEf
void Unk_15B0::Turn(f32 angle) {
    Unk_Vector3 rotation(0.0f, angle, 0.0f);
    f_DllUSSecretBase_00000200(m_model, &rotation);
}
