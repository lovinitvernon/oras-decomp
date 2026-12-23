#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 76
// bytes first. The first base's vtable uses DllLiveCup:0x00004060, matched in
// src/DllLiveCup/generated/tiny_000.cpp.
// netapp::live_cup::proc::ProcMatching is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllLiveCup_000005A8(u32, u32, u32, u32);
}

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
    virtual void Vf1();
    virtual void Handle2();
};

class ProcMatching : public Unk_ProcMatchingBase, public Unk_ProcMatchingListener {
public:
    virtual void Handle2();
};

//! DllLiveCup:0x00009F0C _ZThn76_N6netapp8live_cup4proc12ProcMatching7Handle2Ev
void ProcMatching::Handle2() {
    if (unk_34 != 2) {
        return;
    }
    f_DllLiveCup_000005A8(0x60000, 0, 0xFFFFFFFF, 0);
    unk_34 = 3;
}

}
}
}
