// file: src/DllBattle/btl/flow/f_DllBattle_00070FD0.cpp
#include "types.h"

// Guessed layout: a packed 32-bit word of bitfields.
struct PackedWord {
    u32 low : 10;
    u32 src : 9;
    u32 dst : 9;
    u32 kind : 3;
    u32 flag : 1;
};

//! DllBattle:0x00070FD0 f_DllBattle_00070FD0
PackedWord f_DllBattle_00070FD0(PackedWord* w)
{
    PackedWord old = *w;
    PackedWord v = old;
    v.low = 0;
    v.dst = v.src;
    v.kind = 0;
    *w = v;
    return old;
}
