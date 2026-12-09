#include "DllBattle/Unk_DllBattle_00012EAC.h"

// copies a vector into the one at +0x1C and marks the object changed
//! DllContest:0x000008BC f_DllBattle_000135DC
void Unk_DllBattle_00012EAC::f_DllBattle_000135DC(const Vec3& v) {
    m_rot = v;
    m_dirty = true;
}
