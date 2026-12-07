#include "DllBattle/Unk_DllBattle_00012EAC.h"

// sets the angle from degrees (times pi / 180) and marks the object changed
//! DllBattle:0x000132E4 f_DllBattle_000132E4
void Unk_DllBattle_00012EAC::f_DllBattle_000132E4(f32 degrees) {
    m_value = degrees * 0.017453292f;
    m_dirty = true;
}
