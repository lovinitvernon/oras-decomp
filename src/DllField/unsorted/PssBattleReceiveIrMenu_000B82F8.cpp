#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 56 bytes.
// field::subscreen::pss::subproc::PssBattleReceiveIrMenu is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllField_000052E8(u32, u32, u32);
void f_DllField_000B8328(void*, u32);
}

namespace field {
namespace subscreen {
namespace pss {
namespace subproc {

class Unk_PssBattleReceiveIrMenuBase {
public:
    virtual void Vf0();

    u8 pad_4[0x20];
    u32 unk_24;
    u8 pad_28[0x10];
};

class Unk_PssBattleReceiveIrMenuListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Handle3(u32 a1);
};

class PssBattleReceiveIrMenu : public Unk_PssBattleReceiveIrMenuBase, public Unk_PssBattleReceiveIrMenuListener {
public:
    virtual void Handle3(u32 a1);
};

//! DllField:0x000B82F8 _ZN5field9subscreen3pss7subproc22PssBattleReceiveIrMenu7Handle3Ej
//! DllField:0x000E9BB0 _ZThn56_N5field9subscreen3pss7subproc22PssBattleReceiveIrMenu7Handle3Ej
void PssBattleReceiveIrMenu::Handle3(u32 a1) {
    u32 v0 = f_DllField_000052E8(unk_24, a1, 1);
    if (v0 != 0) {
        f_DllField_000B8328(this, v0);
    }
}

}
}
}
}
