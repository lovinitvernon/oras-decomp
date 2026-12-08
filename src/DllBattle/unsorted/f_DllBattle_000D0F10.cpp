#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000D0F10_Part { u32 unk_0; };

class Unk_000D0F10 {
    u8 unk_0[4];
    Unk_000D0F10_Part m_part;
public:
    Unk_000D0F10_Part* f_DllBattle_000D0F10();
};

// the address of a member at +4
//! DllBattle:0x000D0F10 f_DllBattle_000D0F10
Unk_000D0F10_Part* Unk_000D0F10::f_DllBattle_000D0F10() { return &m_part; }
