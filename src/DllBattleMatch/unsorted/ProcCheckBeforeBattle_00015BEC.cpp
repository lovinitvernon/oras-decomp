#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcCheckBeforeBattle is the game's name; every other name and the fields are guesses.

struct Unk_Entry {
    u8 pad_0[0x14];
    u32 unk_14;
};

extern "C" {
void f_DllBattleMatch_0000C478(void*, const Unk_Entry*);
}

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
    virtual void Handle1(const Unk_Entry* a1);
};

class ProcCheckBeforeBattle : public Unk_ProcCheckBeforeBattleBase, public Unk_ProcCheckBeforeBattleListener {
public:
    virtual void Handle1(const Unk_Entry* a1);
};

//! DllBattleMatch:0x00015BEC _ZN6netapp12battle_match4proc21ProcCheckBeforeBattle7Handle1EPK9Unk_Entry
//! DllBattleMatch:0x0001B0DC _ZThn84_N6netapp12battle_match4proc21ProcCheckBeforeBattle7Handle1EPK9Unk_Entry
void ProcCheckBeforeBattle::Handle1(const Unk_Entry* a1) {
    if (a1 == 0 || a1->unk_14 == 0) {
        unk_38 = 11;
    } else {
        f_DllBattleMatch_0000C478(this, a1);
    }
}

}
}
}
