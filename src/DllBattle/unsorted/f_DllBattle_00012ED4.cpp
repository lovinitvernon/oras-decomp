#include "DllBattle/Unk_DllBattle_00012EAC.h"

// sets the position from a vector and marks the object changed
//! DllBattle:0x00012ED4 f_DllBattle_00012ED4
void Unk_DllBattle_00012EAC::f_DllBattle_00012ED4(const Vec3& pos) {
    m_pos = pos;
    m_dirty = true;
}
