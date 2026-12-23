#include "types.h"

// Calls a method of two objects, each if its flag is set. All names are guesses.

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();

    bool unk_4;
};

struct Unk_35F4 {
    u8 pad_0[0x60];
    Unk_Object* unk_60;
    Unk_Object* unk_64;
};

//! DllConfig:0x000035F4 f_DllConfig_000035F4
void f_DllConfig_000035F4(Unk_35F4* self) {
    if (self->unk_60->unk_4) {
        self->unk_60->Vf2();
    }
    if (self->unk_64->unk_4) {
        self->unk_64->Vf2();
    }
}
