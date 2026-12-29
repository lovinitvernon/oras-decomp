#include "types.h"

// The copy of the deleting destructor that a second base's vtable uses: `this` is moved back by 232
// bytes first. The first base's vtable uses DllBattle:0x0009F640, matched in
// src/DllBattle/btl/app/RotationWazaSelect/f_DllBattle_0009F640.cpp.
// btl::app::RotationWazaSelect is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattle_000001B8(u32);
u32 f_DllBattle_00053D38(void*);
}

namespace btl {
namespace app {

class Unk_RotationWazaSelectBase {
public:
    virtual void Vf0();

    u8 pad_4[0xe4];
};

class Unk_RotationWazaSelectListener {
public:
    virtual void Vf0();
    virtual void Delete();
};

class RotationWazaSelect : public Unk_RotationWazaSelectBase, public Unk_RotationWazaSelectListener {
public:
    virtual void Delete();
};

//! DllBattle:0x000D3940 _ZThn232_N3btl3app18RotationWazaSelect6DeleteEv
void RotationWazaSelect::Delete() {
    f_DllBattle_000001B8(f_DllBattle_00053D38(this));
}

}
}
