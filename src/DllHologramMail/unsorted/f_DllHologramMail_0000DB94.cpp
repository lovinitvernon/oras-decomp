#include "Unk_Vec3Stepper.h"

// deletes the three owned X/Y/Z tracks
//! DllHologramMail:0x0000DB94 f_DllHologramMail_0000DB94
void f_DllHologramMail_0000DB94(Unk_Vec3Stepper* self) {
    delete self->m_trackX;
    delete self->m_trackY;
    delete self->m_trackZ;
}
