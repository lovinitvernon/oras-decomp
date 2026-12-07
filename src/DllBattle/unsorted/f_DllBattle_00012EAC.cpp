#include "DllBattle/Unk_DllBattle_00012EAC.h"

// sets the float at +0x20 and marks the object changed
//! DllBattle:0x00012EAC f_DllBattle_00012EAC
void Unk_DllBattle_00012EAC::f_DllBattle_00012EAC(f32 value) {
    m_value = value;
    m_dirty = true;
}
