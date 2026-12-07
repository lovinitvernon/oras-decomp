#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "DllBattle/Unk_DllBattle_000648E8.h"

struct Unk_0004C944 {
    u8 unk_0[0x4];
    Unk_DllBattle_000648E8_Arg* m_arg;
    u8 unk_8[0x8];
    Unk_DllBattle_000648E8 m_part;
    u8 unk_14[0xAC];
    bool m_on;
    void f_DllBattle_0004C944();
};

// when the flag at +0xC0 is set, calls f_DllBattle_000648E8 of the member at +0x10 with the pointer at +4
//! DllBattle:0x0004C944 f_DllBattle_0004C944
void Unk_0004C944::f_DllBattle_0004C944() { if (m_on) m_part.f_DllBattle_000648E8(m_arg); }
