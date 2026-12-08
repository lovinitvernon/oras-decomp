#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00001ADC {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllTradeDemo_00001ADC(u8 v);
};

// the u8 at +0xd9, written
//! DllTradeDemo:0x00001ADC f_DllTradeDemo_00001ADC
void Unk_00001ADC::f_DllTradeDemo_00001ADC(u8 v) { m_d9 = v; }
