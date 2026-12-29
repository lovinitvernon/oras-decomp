// file: src/DllBattle/btl/opponent/f_DllBattle_000821C0.cpp
#include "types.h"

// Opponent AI: are the two battlers at +0xC2 and +0xC3 different ones on the same
// side (same low bit)? Guessed layout.
struct Unk_Thinker {
    u8 unk_0[0xC2];
    u8 at;
    u8 other;
};

//! DllBattle:0x000821C0 f_DllBattle_000821C0
extern "C" u32 f_DllBattle_000821C0(const Unk_Thinker* me) {
    u8 a = me->at;
    u8 b = me->other;
    if (a == b) {
        return 0;
    }
    if ((a & 1) == (b & 1)) {
        return 1;
    }
    return 0;
}
