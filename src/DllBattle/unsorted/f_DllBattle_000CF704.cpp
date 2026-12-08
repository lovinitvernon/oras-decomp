#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000CF704 {
    u8 unk_0[0x4D];
    u8 m_4d;
public:
    void f_DllBattle_000CF704(u8 v);
};

// the u8 at +0x4d, written
//! DllBattle:0x000CF704 f_DllBattle_000CF704
void Unk_000CF704::f_DllBattle_000CF704(u8 v) { m_4d = v; }
