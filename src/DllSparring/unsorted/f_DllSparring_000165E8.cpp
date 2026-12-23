#include "types.h"

// Calls the same method of two objects, if they are there. All names are guesses.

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

struct Unk_Actor {
    u8 pad_0[0xc];
    Unk_Object* unk_C;
    u8 pad_10[0x94];
    Unk_Object* unk_A4;
};

//! DllSparring:0x000165E8 f_DllSparring_000165E8
void f_DllSparring_000165E8(Unk_Actor* self) {
    if (self->unk_C != 0) {
        self->unk_C->Vf9();
    }
    if (self->unk_A4 != 0) {
        self->unk_A4->Vf9();
    }
}
