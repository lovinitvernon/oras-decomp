#include "DllBattle/Unk_DllBattle_0003A254.h"

// whether the object at +0xC has bit 20 of its flags set (false when there is none)
//! DllBattle:0x0003A26C f_DllBattle_0003A26C
bool Unk_DllBattle_0003A254::f_DllBattle_0003A26C() { return !m_child ? false : m_child->f_DllBattle_0005E094(0x100000); }
