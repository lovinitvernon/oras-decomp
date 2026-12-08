#include "DllBattle/Unk_DllBattle_00012EAC.h"

// sets the angle (the middle word of the rotation) and marks the object changed
//! DllBattle:0x00012EAC f_DllBattle_00012EAC
void Unk_DllBattle_00012EAC::f_DllBattle_00012EAC(f32 value) {
    m_rot.y = value;
    m_dirty = true;
}
