#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 28
// bytes first. The first base's vtable uses DllStatus:0x000089C4, matched in
// src/DllStatus/unsorted/f_DllStatus_000089C4.cpp.
// app::status::Info is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllStatus_00000328(u32);
u32 f_DllStatus_000083A0(void*);
}

namespace app {
namespace status {

class Unk_InfoBase {
public:
    virtual void Vf0();

    u8 pad_4[0x18];
};

class Unk_InfoListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class Info : public Unk_InfoBase, public Unk_InfoListener {
public:
    virtual void Delete();
};

//! DllStatus:0x0000EA8C _ZThn28_N3app6status4Info6DeleteEv
void Info::Delete() {
    f_DllStatus_00000328(f_DllStatus_000083A0(this));
}

}
}
