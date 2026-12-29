#include "types.h"

// The classes, their fields and Set are guesses: the data is at the address the game reads.

struct Unk_BattleSingle {
    u8 unk_0[0x64];
    u32 m_64;

    void Set(u32 value) {
        if (m_64 != value) {
            m_64 = value;
        }
    }
};

extern Unk_BattleSingle data_DllBattle_00109364;

struct Unk_DllBattle_000447A4 {
    u8 unk_0[0x74E];
    bool m_74E;
};

// gives the singleton's word at +0x64 the value 0xC04, then raises the flag at +0x74E
//! DllBattle:0x000447A4 f_DllBattle_000447A4
void f_DllBattle_000447A4(Unk_DllBattle_000447A4* a0) {
    data_DllBattle_00109364.Set(0xC04);
    a0->m_74E = true;
}
