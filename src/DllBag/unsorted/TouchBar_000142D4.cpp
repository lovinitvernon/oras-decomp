#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 132 bytes.
// app::bag::TouchBar is the game's name; every other name and the fields are guesses.

namespace app {
namespace bag {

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
};

//! DllBag:0x000142D4 _ZN3app3bag8TouchBar7Handle0Ej
//! DllBag:0x000143E4 _ZThn132_N3app3bag8TouchBar7Handle0Ej
bool TouchBar::Handle0(u32 a1) {
    if (a1 == 0) {
        unk_88 = 2;
    } else if (a1 == 1) {
        unk_88 = 3;
    } else if (a1 == 0x16) {
        unk_88 = 4;
    } else if (a1 == 0x17) {
        unk_88 = 5;
    }
    return false;
}

}
}
