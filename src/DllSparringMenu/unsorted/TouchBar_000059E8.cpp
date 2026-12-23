#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 132 bytes.
// app::sparring_menu::TouchBar is the game's name; every other name and the fields are guesses.

namespace app {
namespace sparring_menu {

class Unk_TouchBarBase {
public:
    virtual void Vf0();

    u8 pad_4[0x80];
};

class Unk_TouchBarListener {
public:
    virtual bool Handle0(u32 a1);
};

class TouchBar : public Unk_TouchBarBase, public Unk_TouchBarListener {
public:
    virtual bool Handle0(u32 a1);

    u32 unk_88;
    u32 unk_8C;
};

//! DllSparringMenu:0x000059E8 _ZN3app13sparring_menu8TouchBar7Handle0Ej
//! DllSparringMenu:0x00005B5C _ZThn132_N3app13sparring_menu8TouchBar7Handle0Ej
bool TouchBar::Handle0(u32 a1) {
    unk_8C = 0;
    if (a1 == 1) {
        unk_88 = 2;
    } else if (a1 == 0x10) {
        unk_88 = 3;
    } else if (a1 == 0x11) {
        unk_88 = 4;
    }
    return false;
}

}
}
