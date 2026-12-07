#include "DllBattle/Unk_DllBattle_0003A254.h"

// true when there is no object at +0xC, else what its f_DllBattle_00014F1C answers
//! DllBattle:0x0003A254 f_DllBattle_0003A254
bool Unk_DllBattle_0003A254::f_DllBattle_0003A254() { return !m_child ? true : m_child->f_DllBattle_00014F1C(); }
