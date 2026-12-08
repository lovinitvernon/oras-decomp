#include "DllBattle/Unk_DllBattle_0003A254.h"

// the flag at +0x78 of the object at +0xC, when there is one
//! DllBattle:0x0003E6F0 f_DllBattle_0003E6F0
bool Unk_DllBattle_0003A254::f_DllBattle_0003E6F0() { return !m_child ? false : m_child->f_DllBattle_0005E094(0x40000); }
