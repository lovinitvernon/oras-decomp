#include "DllBattle/Unk_DllBattle_00012EAC.h"

// copies a vector into the one at +0x40 and marks the object changed
//! DllBattle:0x00013294 f_DllBattle_00013294
void Unk_DllBattle_00012EAC::f_DllBattle_00013294(const Vec3& v) {
    m_vec40 = v;
    m_dirty = true;
}
