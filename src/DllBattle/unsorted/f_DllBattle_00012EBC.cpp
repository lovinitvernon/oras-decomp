#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00012EBC {
    u8 unk_0[0x4E];
    bool m_flag;
public:
    void f_DllBattle_00012EBC(bool flag);
};

// sets the byte flag at +0x4E
//! DllBattle:0x00012EBC f_DllBattle_00012EBC
void Unk_00012EBC::f_DllBattle_00012EBC(bool flag) { m_flag = flag; }
