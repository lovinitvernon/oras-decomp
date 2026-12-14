#include "types.h"

// The classes, their fields and the callee's parameters are guesses.

struct Unk_DllSequence_00011030_Inner {
    u8 unk_0[0xC];
    u32 m_C;
};

struct Unk_DllSequence_00011030 {
    u8 unk_0[0xC];
    Unk_DllSequence_00011030_Inner* m_C;
    u8 unk_10[0x28];
    u32 m_38;
};

extern void f_DllSequence_00000418(u32 a0, u32 a1, u32 a2);

// passes the inner object's word at +0xC and its own word at +0x38 on to f_DllSequence_00000418
//! DllSequence:0x00011030 f_DllSequence_00011030
void f_DllSequence_00011030(Unk_DllSequence_00011030* a0) {
    f_DllSequence_00000418(a0->m_C->m_C, a0->m_38, 0);
}
