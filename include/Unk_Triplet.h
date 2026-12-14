#ifndef UNK_TRIPLET_H
#define UNK_TRIPLET_H

#include "types.h"

// 12-byte descriptor triplet returned by value (version/flags, data pointer, tag).
// Names guessed.
struct Unk_Triplet {
    u32 m_00;
    const u8* m_04;
    u32 m_08;

    Unk_Triplet(u32 a, const u8* b, u32 c) : m_00(a), m_04(b), m_08(c) {}
};

#endif
