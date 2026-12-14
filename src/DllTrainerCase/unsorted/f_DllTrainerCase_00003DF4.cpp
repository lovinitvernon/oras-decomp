#include "Unk_Vec3Stepper.h"

// deletes the three owned X/Y/Z tracks
//! DllTrainerCase:0x00003DF4 f_DllTrainerCase_00003DF4
void f_DllTrainerCase_00003DF4(Unk_Vec3Stepper* self) {
    delete self->m_trackX;
    delete self->m_trackY;
    delete self->m_trackZ;
}
