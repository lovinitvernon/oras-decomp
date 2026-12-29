#include "DllBattle/Unk_DllBattle_0005E094.h"

// whether any bit of the mask is set in the word at +0xA8 of the object at +0x10
//! DllBattle:0x0005E094 f_DllBattle_0005E094
bool Unk_DllBattle_0005E094::f_DllBattle_0005E094(u32 mask) { return (m_inner->m_flags & mask) != 0; }
