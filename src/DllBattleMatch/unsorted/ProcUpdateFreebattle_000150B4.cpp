#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcUpdateFreebattle is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcUpdateFreebattleBase {
public:
    virtual void Vf0();

    void SetCode(u8 code) {
        if (unk_48 == 0) {
            unk_48 = code;
        }
    }

    u8 pad_4[0x34];
    u32 unk_38;
    u8 unk_3C;
    u8 pad_3D[0xb];
    u8 unk_48;
    u8 pad_49[0x1];
    u8 unk_4A;
    u8 pad_4B[0x9];
};

class Unk_ProcUpdateFreebattleListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2();
};

class ProcUpdateFreebattle : public Unk_ProcUpdateFreebattleBase, public Unk_ProcUpdateFreebattleListener {
public:
    virtual void Handle2();
};

//! DllBattleMatch:0x000150B4 _ZN6netapp12battle_match4proc20ProcUpdateFreebattle7Handle2Ev
//! DllBattleMatch:0x0001B05C _ZThn84_N6netapp12battle_match4proc20ProcUpdateFreebattle7Handle2Ev
void ProcUpdateFreebattle::Handle2() {
    if (unk_38 == 8) {
        unk_4A = 3;
        SetCode(4);
        unk_3C = 1;
    }
}

}
}
}
