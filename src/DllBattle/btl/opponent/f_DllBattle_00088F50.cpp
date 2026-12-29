#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00088F50_Pair {
    u32 m_a;
    u32 m_b;
};
struct Unk_00088F50 {
    bool f_DllBattle_00088F50(const Unk_00088F50_Pair& pair);
    bool f_DllBattle_0007FA48(u32 a, u32 b);
};

// the opposite of what its own f_DllBattle_0007FA48 answers for the two words of a pair
//! DllBattle:0x00088F50 f_DllBattle_00088F50
bool Unk_00088F50::f_DllBattle_00088F50(const Unk_00088F50_Pair& pair) { return !f_DllBattle_0007FA48(pair.m_a, pair.m_b); }
