#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 76
// bytes first. The first base's vtable uses DllLiveCup:0x00007648, matched in
// src/DllLiveCup/generated/tiny_000.cpp.
// netapp::live_cup::proc::ProcRecvCardWait is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllLiveCup_000005A8(u32, u32, u32, u32);
}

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
    virtual void Vf1();
    virtual void Handle2();
};

class ProcRecvCardWait : public Unk_ProcRecvCardWaitBase, public Unk_ProcRecvCardWaitListener {
public:
    virtual void Handle2();

    u8 pad_50[0xa];
    u8 unk_5A;
};

//! DllLiveCup:0x0000A3A4 _ZThn76_N6netapp8live_cup4proc16ProcRecvCardWait7Handle2Ev
void ProcRecvCardWait::Handle2() {
    if ((u32)((u8 *)unk_34 - 1) >= 0xC) {
        return;
    }
    if (unk_5A != 1) {
        return;
    }
    f_DllLiveCup_000005A8(0x60003, 0, 0xFFFFFFFF, 0);
    unk_5A = 2;
}

}
}
}
