#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00016D50 {
    u8 unk_0[0x4D];
    u8 m_4d;
public:
    void f_DllSparring_00016D50(u8 v);
};

// the u8 at +0x4d, written
//! DllSparring:0x00016D50 f_DllSparring_00016D50
void Unk_00016D50::f_DllSparring_00016D50(u8 v) { m_4d = v; }
