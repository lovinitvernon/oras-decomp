#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcIntervalCheck is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattleMatch_0000CD70(void*);
}

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcIntervalCheckBase {
public:
    virtual void Vf0();

    u8 pad_4[0x34];
    u32 unk_38;
    u8 pad_3C[0x18];
};

class Unk_ProcIntervalCheckListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2(const u32& a1);
};

class ProcIntervalCheck : public Unk_ProcIntervalCheckBase, public Unk_ProcIntervalCheckListener {
public:
    virtual void Handle2(const u32& a1);

    u8 pad_58[0x14];
    u32 unk_6C;
};

//! DllBattleMatch:0x00010F94 _ZN6netapp12battle_match4proc17ProcIntervalCheck7Handle2ERKj
//! DllBattleMatch:0x0001A790 _ZThn84_N6netapp12battle_match4proc17ProcIntervalCheck7Handle2ERKj
void ProcIntervalCheck::Handle2(const u32& a1) {
    if (unk_6C != a1) {
        unk_38 = 9;
    } else {
        f_DllBattleMatch_0000CD70(this);
    }
}

}
}
}
