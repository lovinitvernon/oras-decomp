#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0000113C {
    u8 unk_0[0x30];
    u8 m_30;
public:
    void f_DllFieldEventSkatePipe_0000113C(u8 v);
};

// the u8 at +0x30, written
//! DllFieldEventSkatePipe:0x0000113C f_DllFieldEventSkatePipe_0000113C
void Unk_0000113C::f_DllFieldEventSkatePipe_0000113C(u8 v) { m_30 = v; }
