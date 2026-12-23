#include "types.h"

// Closes and deletes the object at 0xC, if any. All names are guesses.

class Unk_Object {
public:
    virtual ~Unk_Object();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
};

struct Unk_21E4 {
    u8 pad_0[0xc];
    Unk_Object* unk_C;
};

//! DllUSAreaBridge:0x000021E4 f_DllUSAreaBridge_000021E4
void f_DllUSAreaBridge_000021E4(Unk_21E4* self) {
    if (self->unk_C != 0) {
        self->unk_C->Vf5();
        delete self->unk_C;
    }
}
