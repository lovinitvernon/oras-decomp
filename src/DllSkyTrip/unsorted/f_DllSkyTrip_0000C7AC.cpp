#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0000C7AC {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllSkyTrip_0000C7AC(u8 v);
};

// the u8 at +0xd9, written
//! DllSkyTrip:0x0000C7AC f_DllSkyTrip_0000C7AC
void Unk_0000C7AC::f_DllSkyTrip_0000C7AC(u8 v) { m_d9 = v; }
