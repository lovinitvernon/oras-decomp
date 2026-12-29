// file: src/DllBattle/btl/opponent/f_DllBattle_00086844.cpp
#include "types.h"

// guessed layout
struct Unk_86844 {
    u8 unk_0[0x274];
    u32 unk_274;
};

//! DllBattle:0x00086844 f_DllBattle_00086844
extern "C" u32 f_DllBattle_00086844(const Unk_86844* me, const u32* args) {
    u32 want = args[0];
    return me->unk_274 > want;
}
