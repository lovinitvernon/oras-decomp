#include "types.h"

// A virtual method that overrides a slot of a second base. Its second copy, DllBattleMatch:0x0001A85C, is not
// matched yet: two registers are swapped there.
// netapp::battle_match::proc::ProcPglStateCheck is the game's name; every other name and the fields are guesses.

extern "C" {
u32 f_DllBattleMatch_000003DC();
u32 f_DllBattleMatch_00000654(u32, u32);
void f_DllBattleMatch_000005E4(u32, u32);
}

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcPglStateCheckBase {
public:
    virtual void Vf0();

    u8 pad_4[0x34];
    u32 unk_38;
    u8 pad_3C[0x18];
};

class Unk_ProcPglStateCheckListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Handle11(u32, u32 a2);
};

class ProcPglStateCheck : public Unk_ProcPglStateCheckBase, public Unk_ProcPglStateCheckListener {
public:
    virtual void Handle11(u32, u32 a2);
};

//! DllBattleMatch:0x00011938 _ZN6netapp12battle_match4proc17ProcPglStateCheck8Handle11Ejj
void ProcPglStateCheck::Handle11(u32, u32 a2) {
    if (f_DllBattleMatch_00000654(f_DllBattleMatch_000003DC(), a2) == 0) {
        f_DllBattleMatch_000005E4(f_DllBattleMatch_000003DC(), a2);
    }
    unk_38 = 5;
}

}
}
}
