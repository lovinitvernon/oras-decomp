#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 116 bytes.
// MenuBar is the game's name; every other name and the fields are guesses.

extern "C" {
u32 sub_0045C024();
void sub_00344898(void*);
}

class Unk_Object {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2(bool);
};

namespace app {
namespace pss {
namespace pss_profile {

class Unk_MenuBarBase {
public:
    virtual void Vf0();

    u8 pad_4[0x70];
};

class Unk_MenuBarListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual bool Handle2(u32 a1);
};

class MenuBar : public Unk_MenuBarBase, public Unk_MenuBarListener {
public:
    virtual bool Handle2(u32 a1);

    u8 pad_78[0xc];
    Unk_Object* unk_84;
    u8 pad_88[0x9];
    u8 unk_91;
};

//! 0x00344760 _ZN3app3pss11pss_profile7MenuBar7Handle2Ej
//! 0x004EFD08 _ZThn116_N3app3pss11pss_profile7MenuBar7Handle2Ej
bool MenuBar::Handle2(u32 a1) {
    switch (a1) {
    case 8:
        if (unk_84 != 0) {
            unk_84->Vf0();
        }
        return false;
    case 7:
        if (unk_84 != 0) {
            unk_84->Vf1();
        }
        return false;
    case 0xE:
        {
            bool active = unk_91 == 0;
            if (!active || !sub_0045C024()) {
                unk_91 = active;
                sub_00344898(this);
            }
            if (unk_84 != 0) {
                unk_84->Vf2(active);
            }
        }
        return false;
    case 0xC:
    case 0x17:
    case 0x25:
    case 0x44:
        return false;
    }
    return true;
}

}
}
}
