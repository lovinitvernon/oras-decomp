#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0052FF38 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    void sub_0052FF38(u32 v);
};

// the u32 at +0x4, written
//! code.bin:0x0052FF38 sub_0052FF38
void Unk_0052FF38::sub_0052FF38(u32 v) { m_4 = v; }
