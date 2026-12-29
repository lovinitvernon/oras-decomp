#include "types.h"

// The classes, their fields and their names are guesses: only the offsets and the
// data's address are the game's.

struct Unk_DllBattle_0003C144_Single {
    u8 unk_0[0x64];
    u32 m_64;

    void Set64(u32 value) {
        if (m_64 != value) {
            m_64 = value;
        }
    }
};

extern Unk_DllBattle_0003C144_Single data_DllBattle_00109364;

class Unk_DllBattle_0003C144_Owned {
public:
    virtual ~Unk_DllBattle_0003C144_Owned();
};

struct Unk_DllBattle_0003C144_Sub {
    u8 unk_0[0x244];
    Unk_DllBattle_0003C144_Owned* m_244; // +0x244
};

class Unk_DllBattle_0003C144 {
public:
    u8 unk_0[0x190];
    Unk_DllBattle_0003C144_Sub* m_sub;   // +0x190
    void f_DllBattle_0003C144();
};

// sets the battle-wide word at +0x64 to 0x155C, then deletes the object at +0x244 of the sub-object
//! DllBattle:0x0003C144 f_DllBattle_0003C144
void Unk_DllBattle_0003C144::f_DllBattle_0003C144() {
    data_DllBattle_00109364.Set64(0x155C);
    Unk_DllBattle_0003C144_Sub* sub = m_sub;
    if (sub->m_244 != 0) {
        delete sub->m_244;
        sub->m_244 = 0;
    }
}
