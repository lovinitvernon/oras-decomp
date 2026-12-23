#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// app::poke3select::upper::View is the game's name; every other name and the fields are guesses.

struct Unk_Item {
    u16 unk_0;
    u8 unk_2;
};

extern "C" {
const Unk_Item* f_DllPoke3Select_00002E0C(u32, u32);
void f_DllPoke3Select_0000025C(u32, u32, u32, u32, u32);
}

namespace app {
namespace poke3select {
namespace upper {

class Unk_ViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_ViewListener {
public:
    virtual void Vf0();
    virtual void Handle1(u32 a1);
};

class View : public Unk_ViewBase, public Unk_ViewListener {
public:
    virtual void Handle1(u32 a1);

    u8 pad_78[0x4];
    u32 unk_7C;
    u8 pad_80[0x6c];
    u32 unk_EC;
};

//! DllPoke3Select:0x000020F8 _ZN3app11poke3select5upper4View7Handle1Ej
//! DllPoke3Select:0x000048A4 _ZThn116_N3app11poke3select5upper4View7Handle1Ej
void View::Handle1(u32 a1) {
    if (a1 != 0) {
        const Unk_Item* item = f_DllPoke3Select_00002E0C(unk_7C, unk_EC);
        f_DllPoke3Select_0000025C(0, item->unk_0, item->unk_2, 0, 0);
    }
}

}
}
}
