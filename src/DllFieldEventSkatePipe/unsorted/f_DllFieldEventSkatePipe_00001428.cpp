#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00001428 {
    u8 unk_0[0x30];
    u8 m_30;
public:
    void f_DllFieldEventSkatePipe_00001428(u8 v);
};

// the u8 at +0x30, written
//! DllFieldEventSkatePipe:0x00001428 f_DllFieldEventSkatePipe_00001428
void Unk_00001428::f_DllFieldEventSkatePipe_00001428(u8 v) { m_30 = v; }
