#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00005740 {
    u8 unk_0[0x1C];
    u32 m_1c;
public:
    void f_DllSparringMenu_00005740(u32 v);
};

// the u32 at +0x1c, written
//! DllSparringMenu:0x00005740 f_DllSparringMenu_00005740
void Unk_00005740::f_DllSparringMenu_00005740(u32 v) { m_1c = v; }
