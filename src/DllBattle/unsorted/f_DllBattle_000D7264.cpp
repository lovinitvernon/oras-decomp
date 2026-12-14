#include "Unk_Vec3Stepper.h"

// deletes the three owned X/Y/Z tracks
//! DllBattle:0x000D7264 f_DllBattle_000D7264
void f_DllBattle_000D7264(Unk_Vec3Stepper* self) {
    delete self->m_trackX;
    delete self->m_trackY;
    delete self->m_trackZ;
}
