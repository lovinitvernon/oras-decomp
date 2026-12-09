#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd0033E498_Obj {
    virtual void vf0();
};

struct Unk_Fwd0033E498_Step1 {
    u8 unk_0[0x48];
    Unk_Fwd0033E498_Obj* m_p;
};

struct Unk_Fwd0033E498 {
    u8 unk_0[0x24];
    Unk_Fwd0033E498_Step1* m_p;
    void sub_0033E498();
};

// calls virtual slot 0 of the object reached through the pointers at +0x24, +0x48,
// when there is one
//! code.bin:0x0033E498 sub_0033E498
void Unk_Fwd0033E498::sub_0033E498() {
    Unk_Fwd0033E498_Obj* p = m_p->m_p;
    if (p) {
        p->vf0();
    }
}
