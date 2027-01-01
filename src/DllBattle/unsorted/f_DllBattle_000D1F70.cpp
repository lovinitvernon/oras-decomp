#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

struct Unk_000D1F70_Core {
    u8 f_DllBattle_000D1F78();
};

struct Unk_000D1F70_Owner {
    u8 unk_0[0xC];
    Unk_000D1F70_Core* m_core;
    u8 f_DllBattle_000D1F70();
};

// what f_DllBattle_000D1F78 of the object at +0xC answers. That function is placed right after this one, so
// the linker turned the tail call into a NOP. The entry (20 bytes) also holds that function: only the first
// 8 bytes are this one, so the checker sees ours as short until the entry is split at 0x000D1F78.
//! DllBattle:0x000D1F70 f_DllBattle_000D1F70
u8 Unk_000D1F70_Owner::f_DllBattle_000D1F70() { return m_core->f_DllBattle_000D1F78(); }
