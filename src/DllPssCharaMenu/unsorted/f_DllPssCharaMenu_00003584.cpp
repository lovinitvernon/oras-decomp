#include "types.h"

// Calls a method of three objects, each if it is there. All names are guesses.

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
};

class Unk_Other {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4(u32);
};

struct Unk_Work {
    u8 pad_0[0xc];
    Unk_Object* unk_C;
    u8 pad_10[0x20];
    u32 unk_30;
    u8 pad_34[0x20];
    Unk_Other* unk_54;
    Unk_Other* unk_58;
};
struct Unk_3584 {
    u8 pad_0[0x24];
    Unk_Work* unk_24;
};

//! DllPssCharaMenu:0x00003584 f_DllPssCharaMenu_00003584
void f_DllPssCharaMenu_00003584(Unk_3584* self) {
    Unk_Work* work = self->unk_24;
    if (work->unk_C != 0) {
        work->unk_C->Vf9();
    }
    if (work->unk_54 != 0) {
        work->unk_54->Vf4(work->unk_30);
    }
    if (work->unk_58 != 0) {
        work->unk_58->Vf4(work->unk_30);
    }
}
