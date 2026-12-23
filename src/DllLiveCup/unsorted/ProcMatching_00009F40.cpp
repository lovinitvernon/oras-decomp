#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 76
// bytes first. The first base's vtable uses DllLiveCup:0x00004094, matched in
// src/DllLiveCup/generated/tiny_000.cpp.
// netapp::live_cup::proc::ProcMatching is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace live_cup {
namespace proc {

class Unk_ProcMatchingBase {
public:
    virtual void Vf0();

    u8 pad_4[0x30];
    u32 unk_34;
    u8 pad_38[0x14];
};

class Unk_ProcMatchingListener {
public:
    virtual void Vf0();
    virtual void Handle1();
};

class ProcMatching : public Unk_ProcMatchingBase, public Unk_ProcMatchingListener {
public:
    virtual void Handle1();
};

//! DllLiveCup:0x00009F40 _ZThn76_N6netapp8live_cup4proc12ProcMatching7Handle1Ev
void ProcMatching::Handle1() {
    if (unk_34 == 4) {
        unk_34 = 1;
    }
}

}
}
}
