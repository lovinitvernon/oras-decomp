#include "Unk_Vec3Stepper.h"

// steps the X/Y/Z tracks until m_frame reaches m_duration, then snaps m_current to m_target
//! DllHologramMail:0x0000DBEC f_DllHologramMail_0000DBEC
Unk_Vec3i* f_DllHologramMail_0000DBEC(Unk_Vec3Stepper* self) {
    if (self->m_finished != 1) {
        self->m_frame++;
        if (self->m_duration > self->m_frame) {
            if (self->m_trackX) {
                self->m_current.x = *self->m_trackX->Step();
            }
            if (self->m_trackY) {
                self->m_current.y = *self->m_trackY->Step();
            }
            if (self->m_trackZ) {
                self->m_current.z = *self->m_trackZ->Step();
            }
        } else {
            self->m_current = self->m_target;
            self->m_finished = 1;
        }
    }
    return &self->m_current;
}
