#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 76
// bytes first. The first base's vtable uses DllLiveCup:0x00003740, matched in
// src/DllLiveCup/generated/tiny_000.cpp.
// netapp::live_cup::proc::ProcLookBack is the game's name; every other name and the fields are guesses.

struct Unk_ProcLookBackWork {
    u8 pad_0[0xc];
    u8 unk_C;
};

namespace netapp {
namespace live_cup {
namespace proc {

class Unk_ProcLookBackBase {
public:
    virtual void Vf0();

    u8 pad_4[0x2c];
    Unk_ProcLookBackWork* unk_30;
    u32 unk_34;
    u8 unk_38;
    u8 unk_39;
    u8 pad_3A[0x12];
};

class Unk_ProcLookBackListener {
public:
    virtual void Handle0();
};

class ProcLookBack : public Unk_ProcLookBackBase, public Unk_ProcLookBackListener {
public:
    virtual void Handle0();
};

//! DllLiveCup:0x00009DDC _ZThn76_N6netapp8live_cup4proc12ProcLookBack7Handle0Ev
void ProcLookBack::Handle0() {
    if (unk_34 == 2 && unk_30->unk_C != 0) {
        unk_38 = 1;
        unk_39 = 0x11;
    }
}

}
}
}
