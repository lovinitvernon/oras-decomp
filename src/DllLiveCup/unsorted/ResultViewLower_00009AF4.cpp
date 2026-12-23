#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 128
// bytes first. The first base's vtable uses DllLiveCup:0x00002088, matched in
// src/DllLiveCup/generated/tiny_000.cpp.
// netapp::live_cup::ResultViewLower is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllLiveCup_000003C8(u32, u32, u32);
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

class Unk_ResultViewLowerBase {
public:
    virtual void Vf0();

    u8 pad_4[0x7c];
};

class Unk_ResultViewLowerListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual bool Handle6(u32 a1);
};

class ResultViewLower : public Unk_ResultViewLowerBase, public Unk_ResultViewLowerListener {
public:
    virtual bool Handle6(u32 a1);

    Unk_Target84* unk_84;
};

//! DllLiveCup:0x00009AF4 _ZThn128_N6netapp8live_cup15ResultViewLower7Handle6Ej
bool ResultViewLower::Handle6(u32 a1) {
    if (unk_84 != 0 && f_DllLiveCup_000003C8(a1, 0x10, 0)) {
        unk_84->Vf3();
        return false;
    }
    return true;
}

}
}
