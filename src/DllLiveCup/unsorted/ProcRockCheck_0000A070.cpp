#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 76
// bytes first. The first base's vtable uses DllLiveCup:0x00005D6C, matched in
// src/DllLiveCup/generated/tiny_000.cpp.
// netapp::live_cup::proc::ProcRockCheck is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllLiveCup_000005A8(u32, u32, u32, u32);
}

namespace netapp {
namespace live_cup {
namespace proc {

class Unk_ProcRockCheckBase {
public:
    virtual void Vf0();

    u8 pad_4[0x30];
    u32 unk_34;
    u8 pad_38[0x14];
};

class Unk_ProcRockCheckListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Handle3();
};

class ProcRockCheck : public Unk_ProcRockCheckBase, public Unk_ProcRockCheckListener {
public:
    virtual void Handle3();
};

//! DllLiveCup:0x0000A070 _ZThn76_N6netapp8live_cup4proc13ProcRockCheck7Handle3Ev
void ProcRockCheck::Handle3() {
    if (unk_34 != 7) {
        return;
    }
    f_DllLiveCup_000005A8(0x60000, 0, 0xFFFFFFFF, 0);
    unk_34 = 6;
}

}
}
}
