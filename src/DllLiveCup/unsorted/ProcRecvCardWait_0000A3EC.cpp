#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 76
// bytes first. The first base's vtable uses DllLiveCup:0x00007690, matched in
// src/DllLiveCup/generated/tiny_000.cpp.
// netapp::live_cup::proc::ProcRecvCardWait is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace live_cup {
namespace proc {

class Unk_ProcRecvCardWaitBase {
public:
    virtual void Vf0();

    u8 pad_4[0x30];
    u32 unk_34;
    u8 pad_38[0x14];
};

class Unk_ProcRecvCardWaitListener {
public:
    virtual void Vf0();
    virtual void Handle1();
};

class ProcRecvCardWait : public Unk_ProcRecvCardWaitBase, public Unk_ProcRecvCardWaitListener {
public:
    virtual void Handle1();

    u8 pad_50[0xa];
    u8 unk_5A;
};

//! DllLiveCup:0x0000A3EC _ZThn76_N6netapp8live_cup4proc16ProcRecvCardWait7Handle1Ev
void ProcRecvCardWait::Handle1() {
    if ((u32)((u8 *)unk_34 - 1) >= 0xC) {
        return;
    }
    if (unk_5A == 3) {
        unk_5A = 0;
    }
}

}
}
}
