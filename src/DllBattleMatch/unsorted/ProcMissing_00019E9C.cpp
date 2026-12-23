#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 84
// bytes first. The first base's vtable uses DllBattleMatch:0x00005E38, matched in
// src/DllBattleMatch/generated/tiny_000.cpp.
// netapp::battle_match::proc::ProcMissing is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcMissingBase {
public:
    virtual void Vf0();

    u8 pad_4[0x34];
    u32 unk_38;
    u8 pad_3C[0x18];
};

class Unk_ProcMissingListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2();
};

class ProcMissing : public Unk_ProcMissingBase, public Unk_ProcMissingListener {
public:
    virtual void Handle2();
};

//! DllBattleMatch:0x00019E9C _ZThn84_N6netapp12battle_match4proc11ProcMissing7Handle2Ev
void ProcMissing::Handle2() {
    if (unk_38 == 0) {
        unk_38 = 1;
        return;
    }
    if (unk_38 != 2) {
        return;
    }
    unk_38 = 3;
}

}
}
}
