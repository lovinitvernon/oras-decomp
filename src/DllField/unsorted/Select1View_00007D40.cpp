#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// Select1View is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllField_00000228(void*);
u32 f_DllField_00000308(u32, u32, u32);
}

namespace app {
namespace battle_house {

class Unk_Select1ViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_Select1ViewListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Handle5(u32 a1);
};

class Select1View : public Unk_Select1ViewBase, public Unk_Select1ViewListener {
public:
    virtual void Handle5(u32 a1);

    u8 pad_78[0x8];
    u32 unk_80;
    u8 pad_84[0x4];
    u32 unk_88;
    u8 pad_8C[0x1180];
    u16 unk_120C;
};

//! DllField:0x00007D40 _ZN3app12battle_house11Select1View7Handle5Ej
//! DllField:0x000E8E30 _ZThn116_N3app12battle_house11Select1View7Handle5Ej
void Select1View::Handle5(u32 a1) {
    if (unk_80 != 0 && (unk_88 == 0xFFFFFFFF || f_DllField_00000308(f_DllField_00000228(this), 0, unk_88))) {
        if (a1 == 0xA5) {
            unk_120C = 0;
        } else if (a1 == 0xA8) {
            unk_120C = 1;
        }
    }
}

}
}
