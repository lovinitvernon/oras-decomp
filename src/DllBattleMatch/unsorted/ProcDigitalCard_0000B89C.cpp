#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcDigitalCard is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattleMatch_0000F3B0(u32, u32);
}

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcDigitalCardBase {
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

class Unk_ProcDigitalCardListener {
public:
    virtual void Handle0();
};

class ProcDigitalCard : public Unk_ProcDigitalCardBase, public Unk_ProcDigitalCardListener {
public:
    virtual void Handle0();

    u32 unk_58;
};

//! DllBattleMatch:0x0000B89C _ZN6netapp12battle_match4proc15ProcDigitalCard7Handle0Ev
//! DllBattleMatch:0x0001A5F4 _ZThn84_N6netapp12battle_match4proc15ProcDigitalCard7Handle0Ev
void ProcDigitalCard::Handle0() {
    f_DllBattleMatch_0000F3B0(unk_58, 0x11);
    SetCode(0x14);
    unk_3C = 1;
}

}
}
}
