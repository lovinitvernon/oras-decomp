#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 128 bytes.
// Select4ViewLower is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllLiveCup_000003F0(u32, u32, u32);
}

class Unk_Object {
public:
    virtual void Vf0(u32);
    virtual void Vf1();
};

namespace netapp {
namespace live_cup {

class Unk_Select4ViewLowerBase {
public:
    virtual void Vf0();

    u8 pad_4[0x58];
    u32 unk_5C;
    u8 pad_60[0x20];
};

class Unk_Select4ViewLowerListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual bool Handle2(u32 a1);
};

class Select4ViewLower : public Unk_Select4ViewLowerBase, public Unk_Select4ViewLowerListener {
public:
    virtual bool Handle2(u32 a1);

    Unk_Object* unk_84;
    u8 unk_88;
};

//! DllLiveCup:0x00002974 _ZN6netapp8live_cup16Select4ViewLower7Handle2Ej
//! DllLiveCup:0x00009D10 _ZThn128_N6netapp8live_cup16Select4ViewLower7Handle2Ej
bool Select4ViewLower::Handle2(u32 a1) {
    if (unk_84 != 0 && f_DllLiveCup_000003F0(unk_5C, 1, 0x62)) {
        if (unk_88 == 1) {
            return true;
        }
        switch (a1) {
        case 0x63:
            unk_84->Vf0(0);
            return false;
        case 0x6F:
            unk_84->Vf0(1);
            return false;
        case 0x74:
            unk_84->Vf0(2);
            return false;
        case 0x68:
            unk_84->Vf1();
            return false;
        }
    }
    return true;
}

}
}
