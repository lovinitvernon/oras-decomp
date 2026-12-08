#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00003F60 {
    u8 unk_0[0x50];
    u32 m_50;
public:
    void f_DllGts_00003F60(u32 v);
};

// the u32 at +0x50, written
//! DllGts:0x00003F60 f_DllGts_00003F60
void Unk_00003F60::f_DllGts_00003F60(u32 v) { m_50 = v; }
