#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 84
// bytes first. The first base's vtable uses DllBattleMatch:0x00015BD0, matched in
// src/DllBattleMatch/unsorted/f_DllBattleMatch_00015BD0.cpp.
// netapp::battle_match::proc::ProcCheckBeforeBattle is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcCheckBeforeBattleBase {
public:
    virtual void Vf0();

    u8 pad_4[0x34];
    u32 unk_38;
    u8 pad_3C[0x18];
};

class Unk_ProcCheckBeforeBattleListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Handle3(const u32& a1);
};

class ProcCheckBeforeBattle : public Unk_ProcCheckBeforeBattleBase, public Unk_ProcCheckBeforeBattleListener {
public:
    virtual void Handle3(const u32& a1);

    u8 pad_58[0x20];
    u32 unk_78;
};

//! DllBattleMatch:0x0001B0BC _ZThn84_N6netapp12battle_match4proc21ProcCheckBeforeBattle7Handle3ERKj
void ProcCheckBeforeBattle::Handle3(const u32& a1) {
    unk_38 = unk_78 != a1 ? 11 : 5;
}

}
}
}
