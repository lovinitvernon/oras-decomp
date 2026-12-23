#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcUpdateRatingbattle is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcUpdateRatingbattleBase {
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

class Unk_ProcUpdateRatingbattleListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2();
};

class ProcUpdateRatingbattle : public Unk_ProcUpdateRatingbattleBase, public Unk_ProcUpdateRatingbattleListener {
public:
    virtual void Handle2();
};

//! DllBattleMatch:0x00017D24 _ZN6netapp12battle_match4proc22ProcUpdateRatingbattle7Handle2Ev
//! DllBattleMatch:0x0001B4CC _ZThn84_N6netapp12battle_match4proc22ProcUpdateRatingbattle7Handle2Ev
void ProcUpdateRatingbattle::Handle2() {
    if (unk_38 == 0xC) {
        unk_4A = 3;
        SetCode(4);
        unk_3C = 1;
    }
}

}
}
}
