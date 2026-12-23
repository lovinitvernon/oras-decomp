#include "types.h"

// Passes a value on to the object, if there is one. All names are guesses.

struct Unk_004C0074 {
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2(u32 value);
};

//! 0x004C0074 sub_004C0074
void sub_004C0074(Unk_004C0074* object, u32 value) {
    if (object) {
        object->Vf2(value);
    }
}
