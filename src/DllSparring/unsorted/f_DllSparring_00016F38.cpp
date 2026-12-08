#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00016F38 {
    u8 unk_0[0x95];
    s8 m_95;
public:
    s8 f_DllSparring_00016F38();
};

// the s8 at +0x95, read
//! DllSparring:0x00016F38 f_DllSparring_00016F38
s8 Unk_00016F38::f_DllSparring_00016F38() { return m_95; }
