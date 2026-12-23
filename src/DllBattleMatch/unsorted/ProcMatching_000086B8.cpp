#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcMatching is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattleMatch_0000E928(void*);
void f_DllBattleMatch_000007DC(void*);
}

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcMatchingBase {
public:
    virtual void Vf0();

    u8 pad_4[0x50];
};

class Unk_ProcMatchingListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Handle3();
};

class ProcMatching : public Unk_ProcMatchingBase, public Unk_ProcMatchingListener {
public:
    virtual void Handle3();

    u8 pad_58[0x8];
    u8 unk_60[4];
};

//! DllBattleMatch:0x000086B8 _ZN6netapp12battle_match4proc12ProcMatching7Handle3Ev
//! DllBattleMatch:0x0001A208 _ZThn84_N6netapp12battle_match4proc12ProcMatching7Handle3Ev
void ProcMatching::Handle3() {
    f_DllBattleMatch_0000E928(this);
    f_DllBattleMatch_000007DC(unk_60);
}

}
}
}
