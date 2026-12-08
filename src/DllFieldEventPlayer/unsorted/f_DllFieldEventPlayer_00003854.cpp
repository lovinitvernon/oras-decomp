#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00003854 {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllFieldEventPlayer_00003854(u8 v);
};

// the u8 at +0xd9, written
//! DllFieldEventPlayer:0x00003854 f_DllFieldEventPlayer_00003854
void Unk_00003854::f_DllFieldEventPlayer_00003854(u8 v) { m_d9 = v; }
