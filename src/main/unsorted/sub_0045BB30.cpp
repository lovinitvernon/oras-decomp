#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0045BB30 {
    u8 unk_0[0x5C6];
    u8 m_5c6;
public:
    void sub_0045BB30(u8 v);
};

// the u8 at +0x5c6, written
//! code.bin:0x0045BB30 sub_0045BB30
void Unk_0045BB30::sub_0045BB30(u8 v) { m_5c6 = v; }
