#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00001834 {
    u8 unk_0[0x264];
    u8 m_264;
public:
    void f_DllBackGround_00001834(u8 v);
};

// the u8 at +0x264, written
//! DllBackGround:0x00001834 f_DllBackGround_00001834
void Unk_00001834::f_DllBackGround_00001834(u8 v) { m_264 = v; }
