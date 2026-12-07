#include "DllBattle/Unk_DllBattle_00012EAC.h"

// sets the position and marks the object changed
//! DllBattle:0x00012EEC f_DllBattle_00012EEC
void Unk_DllBattle_00012EAC::f_DllBattle_00012EEC(f32 x, f32 y, f32 z) {
    m_pos.x = x;
    m_pos.y = y;
    m_pos.z = z;
    m_dirty = true;
}
