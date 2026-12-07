#include "DllBattle/Unk_DllBattle_000D2AC4.h"

// the signed byte at +0x9A of the object at +0x10 of the object at +0xC, or 0 when there is none
//! DllBattle:0x000D2BE8 f_DllBattle_000D2BE8
s8 Unk_DllBattle_000D2AC4::f_DllBattle_000D2BE8() { return m_a ? m_a->m_b->m_value9A : 0; }
