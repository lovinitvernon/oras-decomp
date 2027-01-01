#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

struct Unk_000D14AC_Core {
    void f_DllBattle_000D14B4(const void* item);
};

struct Unk_000D14AC_Owner {
    u8 unk_0[0xC];
    Unk_000D14AC_Core* m_core;
    void f_DllBattle_000D14AC(const void* item);
};

// hands its argument to f_DllBattle_000D14B4 of the object at +0xC. That function is placed right after this
// one, so the linker turned the tail call into a NOP. The entry (40 bytes) also holds that function: only the
// first 8 bytes are this one, so the checker sees ours as short until the entry is split at 0x000D14B4.
//! DllBattle:0x000D14AC f_DllBattle_000D14AC
void Unk_000D14AC_Owner::f_DllBattle_000D14AC(const void* item) { m_core->f_DllBattle_000D14B4(item); }
