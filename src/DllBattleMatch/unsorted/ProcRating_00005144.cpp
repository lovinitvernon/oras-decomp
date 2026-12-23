#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcRating is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcRatingBase {
public:
    virtual void Vf0();

    void SetCode(u8 code) {
        if (unk_48 == 0) {
            unk_48 = code;
        }
    }

    u8 pad_4[0x38];
    u8 unk_3C;
    u8 pad_3D[0xb];
    u8 unk_48;
    u8 pad_49[0xb];
};

class Unk_ProcRatingListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2();
};

class ProcRating : public Unk_ProcRatingBase, public Unk_ProcRatingListener {
public:
    virtual void Handle2();
};

//! DllBattleMatch:0x00005144 _ZN6netapp12battle_match4proc10ProcRating7Handle2Ev
//! DllBattleMatch:0x00019D94 _ZThn84_N6netapp12battle_match4proc10ProcRating7Handle2Ev
void ProcRating::Handle2() {
    SetCode(0x1A);
    unk_3C = 1;
}

}
}
}
