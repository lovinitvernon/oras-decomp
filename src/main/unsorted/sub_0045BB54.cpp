#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0045BB54 {
    u8 unk_0[0x5C7];
    u8 m_5c7;
public:
    void sub_0045BB54(u8 v);
};

// the u8 at +0x5c7, written
//! code.bin:0x0045BB54 sub_0045BB54
void Unk_0045BB54::sub_0045BB54(u8 v) { m_5c7 = v; }
