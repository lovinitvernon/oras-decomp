#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcCommunityEntry is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcCommunityEntryBase {
public:
    virtual void Vf0();

    void SetCode(u8 code) {
        if (unk_48 == 0) {
            unk_48 = code;
        }
    }

    u8 pad_4[0x34];
    u32 unk_38;
    u8 unk_3C;
    u8 pad_3D[0xb];
    u8 unk_48;
    u8 pad_49[0xb];
};

class Unk_ProcCommunityEntryListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Handle2(const u32& a1);
};

class ProcCommunityEntry : public Unk_ProcCommunityEntryBase, public Unk_ProcCommunityEntryListener {
public:
    virtual void Handle2(const u32& a1);

    u8 pad_58[0x14];
    u32 unk_6C;
};

//! DllBattleMatch:0x00012FA4 _ZN6netapp12battle_match4proc18ProcCommunityEntry7Handle2ERKj
//! DllBattleMatch:0x0001AA74 _ZThn84_N6netapp12battle_match4proc18ProcCommunityEntry7Handle2ERKj
void ProcCommunityEntry::Handle2(const u32& a1) {
    if (unk_6C != a1) {
        unk_38 = 7;
    } else {
        SetCode(0x1B);
        unk_3C = 1;
    }
}

}
}
}
