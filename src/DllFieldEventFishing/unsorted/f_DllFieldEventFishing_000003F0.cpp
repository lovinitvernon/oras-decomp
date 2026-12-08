#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000003F0 {
    u8 unk_0[0xE0];
    u32 m_e0;
public:
    void f_DllFieldEventFishing_000003F0(u32 v);
};

// the u32 at +0xe0, written
//! DllFieldEventFishing:0x000003F0 f_DllFieldEventFishing_000003F0
void Unk_000003F0::f_DllFieldEventFishing_000003F0(u32 v) { m_e0 = v; }
