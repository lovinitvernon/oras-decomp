#include "types.h"

// A virtual method that overrides a slot of a second base. Its second copy, DllLiveCup:0x00009B54, is not
// matched yet: the compiler orders its returns differently there.
// Select2ViewLower is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllLiveCup_000003C8(u32, u32, u32);
}

class Unk_Object {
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
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual bool Handle6(u32 a1);
};

class Select2ViewLower : public Unk_Select2ViewLowerBase, public Unk_Select2ViewLowerListener {
public:
    virtual bool Handle6(u32 a1);

    Unk_Object* unk_84;
    u8 unk_88;
};

//! DllLiveCup:0x0000259C _ZN6netapp8live_cup16Select2ViewLower7Handle6Ej
bool Select2ViewLower::Handle6(u32 a1) {
    if (unk_84 != 0) {
        if (unk_88 == 1 && f_DllLiveCup_000003C8(a1, 0x20, 0)) {
            unk_84->Vf2();
            return false;
        }
        if (f_DllLiveCup_000003C8(a1, 0x10, 0)) {
            unk_84->Vf3();
            return false;
        }
    }
    return true;
}

}
}
