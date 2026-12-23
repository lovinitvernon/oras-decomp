#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 128
// bytes first. The first base's vtable uses DllLiveCup:0x0000262C, matched in
// src/DllLiveCup/generated/tiny_000.cpp.
// netapp::live_cup::Select2ViewLower is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllLiveCup_000003D0(u32);
}

class Unk_Target84 {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
};

namespace netapp {
namespace live_cup {

class Unk_Select2ViewLowerBase {
public:
    virtual void Vf0();

    u8 pad_4[0x7c];
};

class Unk_Select2ViewLowerListener {
public:
    virtual bool Handle0(u32 a1);
};

class Select2ViewLower : public Unk_Select2ViewLowerBase, public Unk_Select2ViewLowerListener {
public:
    virtual bool Handle0(u32 a1);

    Unk_Target84* unk_84;
};

//! DllLiveCup:0x00009BEC _ZThn128_N6netapp8live_cup16Select2ViewLower7Handle0Ej
bool Select2ViewLower::Handle0(u32 a1) {
    if (unk_84 != 0 && f_DllLiveCup_000003D0(a1)) {
        unk_84->Vf3();
        return false;
    }
    return true;
}

}
}
