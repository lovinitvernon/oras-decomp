#ifndef DLLFIELD_UNK_DLLFIELD_000CA328_H
#define DLLFIELD_UNK_DLLFIELD_000CA328_H

#include "types.h"

// One class for 0xCA328 and 0xCAE50: a set of bits at +0xB0 (32 to a word); one sets bit i, the
// other tests it. The size of the set is unknown. Names guessed.
struct Unk_DllField_000CA328 {
    u8 unk_0[0xB0];
    u32 m_bits[1];
    void f_DllField_000CA328(u32 i);
    bool f_DllField_000CAE50(u32 i);
};

#endif
