#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000062B4 {
    u8 unk_0[0x6C];
    u32 m_6c;
public:
    void f_DllFieldEventSecretBaseMyBasePc_000062B4(u32 v);
};

// the u32 at +0x6c, written
//! DllFieldEventSecretBaseMyBasePc:0x000062B4 f_DllFieldEventSecretBaseMyBasePc_000062B4
void Unk_000062B4::f_DllFieldEventSecretBaseMyBasePc_000062B4(u32 v) { m_6c = v; }
