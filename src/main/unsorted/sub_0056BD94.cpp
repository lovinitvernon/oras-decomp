#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0056BD94_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};

struct Unk_Fwd0056BD94 {
    u8 unk_0[0xC];
    Unk_Fwd0056BD94_Obj* m_p;
    void sub_0056BD94();
};

// calls virtual slot 7 of the member at +0xc when it is there
//! code.bin:0x0056BD94 sub_0056BD94
void Unk_Fwd0056BD94::sub_0056BD94() {
    if (m_p) {
        m_p->vf7();
    }
}
