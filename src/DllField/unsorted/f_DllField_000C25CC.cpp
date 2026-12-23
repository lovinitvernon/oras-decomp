#include "types.h"

// Calls the same method of two objects, if they are there. All names are guesses.

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4(u32);
};

struct Unk_C25CC {
    u8 pad_0[0x1c];
    u32 unk_1C;
    Unk_Object* unk_20;
    u8 pad_24[0xb4];
    Unk_Object* unk_D8;
};

//! DllField:0x000C25CC f_DllField_000C25CC
void f_DllField_000C25CC(Unk_C25CC* self) {
    if (self->unk_20 != 0) {
        self->unk_20->Vf4(self->unk_1C);
    }
    if (self->unk_D8 != 0) {
        self->unk_D8->Vf4(self->unk_1C);
    }
}
