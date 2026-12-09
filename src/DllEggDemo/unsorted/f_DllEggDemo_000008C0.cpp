#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_EggInner {
    u8 unk_0[0x30];
    u32 m_30;
};

struct Unk_EggMid {
    Unk_EggInner* m_0;
};

class Unk_Egg008C0 {
    u8 unk_0[0x1c];
    Unk_EggMid* m_1c;
public:
    u32 f_DllEggDemo_000008C0();
};

// answers 2 when the word at +0x30 of the object three levels down is 4, else 8
//! DllEggDemo:0x000008C0 f_DllEggDemo_000008C0
u32 Unk_Egg008C0::f_DllEggDemo_000008C0() {
    return m_1c->m_0->m_30 == 4 ? 2 : 8;
}
