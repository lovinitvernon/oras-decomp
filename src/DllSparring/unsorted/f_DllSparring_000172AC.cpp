#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000172AC {
    u8 unk_0[0x58];
    s8 m_58;
public:
    s8 f_DllSparring_000172AC();
};

// the s8 at +0x58, read
//! DllSparring:0x000172AC f_DllSparring_000172AC
s8 Unk_000172AC::f_DllSparring_000172AC() { return m_58; }
