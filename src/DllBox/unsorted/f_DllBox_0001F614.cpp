#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0001F614 {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllBox_0001F614(u8 v);
};

// the u8 at +0xd9, written
//! DllBox:0x0001F614 f_DllBox_0001F614
void Unk_0001F614::f_DllBox_0001F614(u8 v) { m_d9 = v; }
