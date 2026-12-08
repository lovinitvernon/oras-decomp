#include "DllBattle/Unk_DllBattle_00012EAC.h"

// copies a vector into the one at +0x28 and marks the object changed
//! DllBattle:0x00013324 f_DllBattle_00013324
void Unk_DllBattle_00012EAC::f_DllBattle_00013324(const Vec3& v) {
    m_vec28 = v;
    m_dirty = true;
}
