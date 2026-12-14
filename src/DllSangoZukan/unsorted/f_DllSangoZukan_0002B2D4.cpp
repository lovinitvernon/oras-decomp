#include "Unk_Vec3Stepper.h"

// deletes the three owned X/Y/Z tracks
//! DllSangoZukan:0x0002B2D4 f_DllSangoZukan_0002B2D4
void f_DllSangoZukan_0002B2D4(Unk_Vec3Stepper* self) {
    delete self->m_trackX;
    delete self->m_trackY;
    delete self->m_trackZ;
}
