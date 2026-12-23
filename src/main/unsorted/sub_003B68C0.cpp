#include "types.h"

// Deletes the objects. All names are guesses.

class Unk_Object {
public:
    virtual void Vf0();
    virtual ~Unk_Object();
};

class Unk_3B68C0 {
public:
    ~Unk_3B68C0();

    Unk_Object* unk_0[6];
};

//! 0x003B68C0 _ZN10Unk_3B68C0D1Ev
Unk_3B68C0::~Unk_3B68C0() {
    for (u32 i = 0; i < 6; i++) {
        if (unk_0[i] != 0) {
            delete unk_0[i];
            unk_0[i] = 0;
        }
    }
}
