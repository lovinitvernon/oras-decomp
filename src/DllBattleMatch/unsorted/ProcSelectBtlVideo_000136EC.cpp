#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcSelectBtlVideo is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattleMatch_0000F3B0(u32, u32);
}

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcSelectBtlVideoBase {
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
    u8 pad_49[0x1];
    u8 unk_4A;
    u8 pad_4B[0x9];
};

class Unk_ProcSelectBtlVideoListener {
public:
    virtual void Vf0();
    virtual void Handle1();
};

class ProcSelectBtlVideo : public Unk_ProcSelectBtlVideoBase, public Unk_ProcSelectBtlVideoListener {
public:
    virtual void Handle1();

    u32 unk_58;
};

//! DllBattleMatch:0x000136EC _ZN6netapp12battle_match4proc18ProcSelectBtlVideo7Handle1Ev
//! DllBattleMatch:0x0001AB8C _ZThn84_N6netapp12battle_match4proc18ProcSelectBtlVideo7Handle1Ev
void ProcSelectBtlVideo::Handle1() {
    f_DllBattleMatch_0000F3B0(unk_58, 7);
    unk_4A = 7;
    SetCode(2);
    unk_3C = 1;
}

}
}
}
