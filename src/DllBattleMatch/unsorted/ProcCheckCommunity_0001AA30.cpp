#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 84
// bytes first. The first base's vtable uses DllBattleMatch:0x00012988, matched in
// src/DllBattleMatch/generated/tiny_000.cpp.
// netapp::battle_match::proc::ProcCheckCommunity is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcCheckCommunityBase {
public:
    virtual void Vf0();

    u8 pad_4[0x34];
    u32 unk_38;
    u8 pad_3C[0x18];
};

class Unk_ProcCheckCommunityListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2();
};

class ProcCheckCommunity : public Unk_ProcCheckCommunityBase, public Unk_ProcCheckCommunityListener {
public:
    virtual void Handle2();

    u8 pad_58[0xc];
    u8 unk_64;
};

//! DllBattleMatch:0x0001AA30 _ZThn84_N6netapp12battle_match4proc18ProcCheckCommunity7Handle2Ev
void ProcCheckCommunity::Handle2() {
    if (unk_38 == 3) {
        unk_64 = 1;
    }
}

}
}
}
