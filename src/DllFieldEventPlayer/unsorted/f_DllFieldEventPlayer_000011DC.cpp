#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000011DC {
    u8 unk_0[0x1C];
    u32 m_1c;
public:
    void f_DllFieldEventPlayer_000011DC(u32 v);
};

// the u32 at +0x1c, written
//! DllFieldEventPlayer:0x000011DC f_DllFieldEventPlayer_000011DC
void Unk_000011DC::f_DllFieldEventPlayer_000011DC(u32 v) { m_1c = v; }
