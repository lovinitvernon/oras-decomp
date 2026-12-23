#include "types.h"

// A call for the view, and one for the object at 0x7C, if any. All names are guesses.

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
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    virtual void Vf13();
    virtual void Vf14();
};

struct Unk_2ABC {
    u8 pad_0[0x7c];
    Unk_Object* unk_7C;
};

void f_DllVSDemo_000003C8(Unk_2ABC*);

//! DllVSDemo:0x00002ABC f_DllVSDemo_00002ABC
void f_DllVSDemo_00002ABC(Unk_2ABC* self) {
    f_DllVSDemo_000003C8(self);
    if (self->unk_7C != 0) {
        self->unk_7C->Vf14();
    }
}
