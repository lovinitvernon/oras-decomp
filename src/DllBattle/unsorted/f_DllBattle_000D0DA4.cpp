#include "DllBattle/Unk_DllBattle_000D0DA4.h"

// word i (0 or 1, the low bit) of the pair at +0xCC0
//! DllBattle:0x000D0DA4 f_DllBattle_000D0DA4
u32 Unk_DllBattle_000D0DA4::f_DllBattle_000D0DA4(u32 i) { return m_pair[i & 1]; }
