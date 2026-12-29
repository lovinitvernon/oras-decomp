// file: src/DllBattle/btl/opponent/f_DllBattle_00087DEC.cpp
#include "types.h"

// guessed layout
struct Unk_87DEC {
    u8 unk_0[0x274];
    u32 unk_274;
};

//! DllBattle:0x00087DEC f_DllBattle_00087DEC
extern "C" u32 f_DllBattle_00087DEC(const Unk_87DEC* me, const u32* args) {
    u32 want = args[0];
    return me->unk_274 == want;
}
