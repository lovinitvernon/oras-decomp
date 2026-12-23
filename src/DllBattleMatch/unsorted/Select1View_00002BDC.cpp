#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 132 bytes.
// Select1View is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllBattleMatch_0000035C(u32, u32, u32);
}

class Unk_Object {
public:
    virtual void Vf0(u32);
    virtual void Vf1();
};

namespace netapp {
namespace battle_match {

class Unk_Select1ViewBase {
public:
    virtual void Vf0();

    u8 pad_4[0x58];
    u32 unk_5C;
    u8 pad_60[0x1c];
    u32 unk_7C;
    u32 unk_80;
};

class Unk_Select1ViewListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual bool Handle2(u32 a1);
};

class Select1View : public Unk_Select1ViewBase, public Unk_Select1ViewListener {
public:
    virtual bool Handle2(u32 a1);

    Unk_Object* unk_88;
};

//! DllBattleMatch:0x00002BDC _ZN6netapp12battle_match11Select1View7Handle2Ej
//! DllBattleMatch:0x0001979C _ZThn132_N6netapp12battle_match11Select1View7Handle2Ej
bool Select1View::Handle2(u32 a1) {
    if (unk_88 != 0 && f_DllBattleMatch_0000035C(unk_5C, 0, unk_7C) && f_DllBattleMatch_0000035C(unk_5C, 1, unk_80)) {
        switch (a1) {
        case 0x57:
            unk_88->Vf0(0);
            return false;
        case 0x8A:
            unk_88->Vf1();
            return false;
        }
    }
    return true;
}

}
}
