#include "DllBattle/Unk_DllBattle_00012EAC.h"

// copies a vector into the one at +0x34 and marks the object changed
//! DllContest:0x00000844 f_DllBattle_000134D0
void Unk_DllBattle_00012EAC::f_DllBattle_000134D0(const Vec3& v) {
    m_vec34 = v;
    m_dirty = true;
}
