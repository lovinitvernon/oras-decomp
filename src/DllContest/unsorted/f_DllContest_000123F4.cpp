#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_ContestSub {
    u8 unk_0[2];
    u8 m_2;
};

class Unk_Contest11E {
    u8 unk_0[0xc];
    Unk_ContestSub* m_c;
public:
    s32 f_DllContest_000123F4(const s16* other);
};

// compares the byte at +2 of the object at +0xc with *other
//! DllContest:0x000123F4 f_DllContest_000123F4
s32 Unk_Contest11E::f_DllContest_000123F4(const s16* other) {
    return m_c->m_2 == *other;
}
