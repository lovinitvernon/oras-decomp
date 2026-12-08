#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000135A8 {
    u8 unk_0[0x4F];
    u8 m_4f;
public:
    void f_DllBattle_000135A8(u8 v);
};

// the u8 at +0x4f, written
//! DllBattle:0x000135A8 f_DllBattle_000135A8
void Unk_000135A8::f_DllBattle_000135A8(u8 v) { m_4f = v; }
