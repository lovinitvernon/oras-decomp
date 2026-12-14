#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_DllBattle_00013244 {
public:
    u8 unk_0[0x84];
    bool m_84;       // +0x84
    u8 unk_85[0x88 - 0x85];
    u32 m_88;        // +0x88
    f32 m_8C;        // +0x8C (guess: +0x8C to +0xA3 are two vectors)
    f32 m_90;
    f32 m_94;
    f32 m_98;
    f32 m_9C;
    f32 m_A0;
    u32 m_A4;        // +0xA4
    u32 m_A8;        // +0xA8
    bool m_hasA4;    // +0xAC (guess: m_A4 is set)
    void f_DllBattle_00013244(u32 a, u32 b);
};

// stores a and b and clears the state that goes with them
//! DllBattle:0x00013244 f_DllBattle_00013244
void Unk_DllBattle_00013244::f_DllBattle_00013244(u32 a, u32 b) {
    m_A4 = a;
    m_A8 = b;
    if (a == 0) {
        m_hasA4 = false;
    } else {
        m_hasA4 = true;
        m_84 = false;
    }
    m_88 = 0;
    m_8C = 0.0f;
    m_90 = 0.0f;
    m_94 = 0.0f;
    m_98 = 0.0f;
    m_9C = 0.0f;
    m_A0 = 0.0f;
}
