#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00002168 {
    u32 m_a;
    u32 m_b;
    u16 m_c;
    u16 m_d;
    u16 m_e;
    u16 m_f;
public:
    void f_DllBattle_00002168();
};

// sets all fields to zero
//! DllBattle:0x00002168 f_DllBattle_00002168
void Unk_00002168::f_DllBattle_00002168() {
    m_a = 0;
    m_b = 0;
    m_c = 0;
    m_d = 0;
    m_e = 0;
    m_f = 0;
}
