#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcCommunityEntry is the game's name; every other name and the fields are guesses.

struct Unk_Entry {
    u8 pad_0[0x14];
    u32 unk_14;
};

extern "C" {
void f_DllBattleMatch_0000C73C(void*, const Unk_Entry*);
}

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcCommunityEntryBase {
public:
    virtual void Vf0();

    u8 pad_4[0x34];
    u32 unk_38;
    u8 pad_3C[0x18];
};

class Unk_ProcCommunityEntryListener {
public:
    virtual void Vf0();
    virtual void Handle1(const Unk_Entry* a1);
};

class ProcCommunityEntry : public Unk_ProcCommunityEntryBase, public Unk_ProcCommunityEntryListener {
public:
    virtual void Handle1(const Unk_Entry* a1);
};

//! DllBattleMatch:0x00012FD8 _ZN6netapp12battle_match4proc18ProcCommunityEntry7Handle1EPK9Unk_Entry
//! DllBattleMatch:0x0001AAAC _ZThn84_N6netapp12battle_match4proc18ProcCommunityEntry7Handle1EPK9Unk_Entry
void ProcCommunityEntry::Handle1(const Unk_Entry* a1) {
    if (a1 == 0 || a1->unk_14 == 0) {
        unk_38 = 7;
    } else {
        f_DllBattleMatch_0000C73C(this, a1);
    }
}

}
}
}
