#include "DllBattle/Unk_DllBattle_00012EAC.h"

// copies a vector into the one at +0x10 and marks the object changed
//! DllContest:0x00000890 f_DllBattle_000135B0
void Unk_DllBattle_00012EAC::f_DllBattle_000135B0(const Vec3& v) {
    m_vec10 = v;
    m_dirty = true;
}
