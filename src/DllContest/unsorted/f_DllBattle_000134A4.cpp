#include "DllBattle/Unk_DllBattle_00012EAC.h"

// sets the middle word of the vector at +0x28 from degrees (times pi / 180) and marks the
// object changed
//! DllContest:0x0000081C f_DllBattle_000134A4
void Unk_DllBattle_00012EAC::f_DllBattle_000134A4(f32 degrees) {
    m_vec28.y = degrees * 0.017453292f;
    m_dirty = true;
}
