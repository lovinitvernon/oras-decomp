#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003C8B50 {
    u8 unk_0[0x50];
    u8 m_50;
public:
    void sub_003C8B50(u8 v);
};

// the u8 at +0x50, written
//! code.bin:0x003C8B50 sub_003C8B50
void Unk_003C8B50::sub_003C8B50(u8 v) { m_50 = v; }
