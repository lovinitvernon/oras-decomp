#include "types.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

class Unk_DllBattle_00003144_Owned {
public:
    virtual ~Unk_DllBattle_00003144_Owned();
    virtual void Unk_08();
    virtual void Unk_0C();
    virtual void Finalize(); // slot +0x10 (guess: shuts the object down before delete)
};

class Unk_DllBattle_00003144 {
public:
    u8 unk_0[0xC];
    Unk_DllBattle_00003144_Owned* m_owned; // +0xC
    void f_DllBattle_00003144();
};

// shuts down and deletes the owned object, if any
//! DllBattle:0x00003144 f_DllBattle_00003144
void Unk_DllBattle_00003144::f_DllBattle_00003144() {
    if (m_owned) {
        m_owned->Finalize();
        delete m_owned;
        m_owned = 0;
    }
}
