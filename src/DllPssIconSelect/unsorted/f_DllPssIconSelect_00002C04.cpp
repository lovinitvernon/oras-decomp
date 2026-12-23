#include "types.h"

// Calls a method of two objects, if they are there. All names are guesses.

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
    u8 pad_0[0x10];
    Unk_Other* unk_10;
    u8 pad_14[0x440];
    u32 unk_454;
    u8 pad_458[8];
    Unk_Object* unk_460;
};
struct Unk_2C04 {
    u8 pad_0[0x24];
    Unk_Work* unk_24;
};

//! DllPssIconSelect:0x00002C04 f_DllPssIconSelect_00002C04
void f_DllPssIconSelect_00002C04(Unk_2C04* self) {
    Unk_Work* work = self->unk_24;
    if (work->unk_460 != 0) {
        work->unk_460->Vf9();
    }
    if (work->unk_10 != 0) {
        work->unk_10->Vf4(work->unk_454);
    }
}
