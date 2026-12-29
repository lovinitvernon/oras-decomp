#include "DllBattle/Unk_DllBattle_0000EF38.h"

// calls f_DllBattle_000295E0 of the object at +0x40 with the low byte of what its second argument points to, and answers true
//! DllBattle:0x0000F9D0 f_DllBattle_0000F9D0
bool Unk_DllBattle_0000EF38::f_DllBattle_0000F9D0(u32, const u32* value) {
    m_a->f_DllBattle_000295E0(*value);
    return true;
}
