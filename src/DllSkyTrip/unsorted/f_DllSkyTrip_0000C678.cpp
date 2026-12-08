#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0000C678_Part { u32 unk_0; };

class Unk_0000C678 {
    u8 unk_0[0x50];
    Unk_0000C678_Part m_part;
public:
    Unk_0000C678_Part* f_DllSkyTrip_0000C678();
};

// the address of a member at +0x50
//! DllSkyTrip:0x0000C678 f_DllSkyTrip_0000C678
Unk_0000C678_Part* Unk_0000C678::f_DllSkyTrip_0000C678() { return &m_part; }
