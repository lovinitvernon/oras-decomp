#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcSelectMatch is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcSelectMatchBase {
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

class Unk_ProcSelectMatchListener {
public:
    virtual void Vf0();
    virtual void Handle1();
};

class ProcSelectMatch : public Unk_ProcSelectMatchBase, public Unk_ProcSelectMatchListener {
public:
    virtual void Handle1();
};

//! DllBattleMatch:0x000105F4 _ZN6netapp12battle_match4proc15ProcSelectMatch7Handle1Ev
//! DllBattleMatch:0x0001A74C _ZThn84_N6netapp12battle_match4proc15ProcSelectMatch7Handle1Ev
void ProcSelectMatch::Handle1() {
    SetCode(0x2F);
    unk_3C = 1;
}

}
}
}
