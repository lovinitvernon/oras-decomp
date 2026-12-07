#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000134C0 {
    u8 unk_0[0x4C];
    bool m_flag;
public:
    void f_DllBattle_000134C0();
};

// clears the byte flag at +0x4C
//! DllBattle:0x000134C0 f_DllBattle_000134C0
void Unk_000134C0::f_DllBattle_000134C0() { m_flag = false; }
