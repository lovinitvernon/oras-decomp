#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 128
// bytes first. The first base's vtable uses DllLiveCup:0x00002918, matched in
// src/DllLiveCup/generated/tiny_000.cpp.
// netapp::live_cup::Select4ViewLower is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllLiveCup_000003C8(u32, u32, u32);
}

class Unk_Target84 {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
};

namespace netapp {
namespace live_cup {

class Unk_Select4ViewLowerBase {
public:
    virtual void Vf0();

    u8 pad_4[0x7c];
};

class Unk_Select4ViewLowerListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual u32 Handle6(u32 a1);
};

class Select4ViewLower : public Unk_Select4ViewLowerBase, public Unk_Select4ViewLowerListener {
public:
    virtual u32 Handle6(u32 a1);

    Unk_Target84* unk_84;
    u8 unk_88;
};

//! DllLiveCup:0x00009CB4 _ZThn128_N6netapp8live_cup16Select4ViewLower7Handle6Ej
u32 Select4ViewLower::Handle6(u32 a1) {
    if (unk_84 == 0) {
        return 1;
    }
    if (unk_88 != 1) {
        return 1;
    }
    if (f_DllLiveCup_000003C8(a1, 0x20, 0) == 0) {
        return 1;
    }
    unk_84->Vf2();
    return 0;
}

}
}
