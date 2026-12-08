#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00000FDC {
    u8 unk_0[0x82];
    s8 m_82;
public:
    s8 f_DllShinkaDemo_00000FDC();
};

// the s8 at +0x82, read
//! DllShinkaDemo:0x00000FDC f_DllShinkaDemo_00000FDC
s8 Unk_00000FDC::f_DllShinkaDemo_00000FDC() { return m_82; }
