#include "types.h"

// Deletes the objects. All names are guesses.

class Unk_Object {
public:
    virtual ~Unk_Object();
};

class Unk_365CF8 {
public:
    ~Unk_365CF8();

    Unk_Object* unk_0[2];
};

//! 0x00365CF8 _ZN10Unk_365CF8D1Ev
Unk_365CF8::~Unk_365CF8() {
    for (u32 i = 0; i < 2; i++) {
        if (unk_0[i] != 0) {
            delete unk_0[i];
            unk_0[i] = 0;
        }
    }
}
