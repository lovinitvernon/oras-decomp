#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000D2D50_Target {
public:
    void f_DllBattle_00079B70(u32 a, u32 b);
};

class Unk_000D2D50 {
    u8 unk_0[0x10];
    Unk_000D2D50_Target* m_target;
public:
    void f_DllBattle_000D2D50(u32 a, u32 b);
};

// forwards its two arguments to f_DllBattle_00079B70 of the object at +0x10
//! DllBattle:0x000D2D50 f_DllBattle_000D2D50
void Unk_000D2D50::f_DllBattle_000D2D50(u32 a, u32 b) { m_target->f_DllBattle_00079B70(a, b); }
