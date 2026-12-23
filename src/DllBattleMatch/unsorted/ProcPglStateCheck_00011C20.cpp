#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 88 bytes.
// netapp::battle_match::proc::ProcPglStateCheck is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcPglStateCheckBase {
public:
    virtual void Vf0();

    u8 pad_4[0x34];
    u32 unk_38;
    u8 pad_3C[0x1c];
};

class Unk_ProcPglStateCheckListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Handle3(const u32& a1);
};

class ProcPglStateCheck : public Unk_ProcPglStateCheckBase, public Unk_ProcPglStateCheckListener {
public:
    virtual void Handle3(const u32& a1);

    u8 pad_5C[0x20];
    u8 unk_7C;
    u8 pad_7D[0x3];
    u32 unk_80;
};

//! DllBattleMatch:0x00011C20 _ZN6netapp12battle_match4proc17ProcPglStateCheck7Handle3ERKj
//! DllBattleMatch:0x0001B82C _ZThn88_N6netapp12battle_match4proc17ProcPglStateCheck7Handle3ERKj
void ProcPglStateCheck::Handle3(const u32& a1) {
    if (unk_80 != a1) {
        unk_38 = 5;
    } else {
        unk_7C = 1;
    }
}

}
}
}
