#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002A418_Part { u32 unk_0; };

class Unk_0002A418 {
    u8 unk_0[0x18];
    Unk_0002A418_Part m_part;
public:
    Unk_0002A418_Part* f_DllBattle_0002A418();
};

// the address of a member at +0x18
//! DllBattle:0x0002A418 f_DllBattle_0002A418
Unk_0002A418_Part* Unk_0002A418::f_DllBattle_0002A418() { return &m_part; }
