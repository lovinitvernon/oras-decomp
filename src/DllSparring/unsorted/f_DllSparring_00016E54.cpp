#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00016E54 {
    u8 unk_0[0x5C];
    u32 m_5c;
public:
    void f_DllSparring_00016E54(u32 v);
};

// the u32 at +0x5c, written
//! DllSparring:0x00016E54 f_DllSparring_00016E54
void Unk_00016E54::f_DllSparring_00016E54(u32 v) { m_5c = v; }
