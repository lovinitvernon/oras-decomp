#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000007EC_Part { u32 unk_0; };

class Unk_000007EC {
    u8 unk_0[0x28];
    Unk_000007EC_Part m_part;
public:
    Unk_000007EC_Part* f_DllContest_000007EC();
};

// the address of a member at +0x28
//! DllContest:0x000007EC f_DllContest_000007EC
Unk_000007EC_Part* Unk_000007EC::f_DllContest_000007EC() { return &m_part; }
