#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 88
// bytes first. The first base's vtable uses DllBattleMatch:0x0000965C, matched in
// src/DllBattleMatch/unsorted/f_DllBattleMatch_0000965C.cpp.
// netapp::battle_match::proc::ProcEntryLeave is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcEntryLeaveBase {
public:
    virtual void Vf0();

    u8 pad_4[0x34];
    u32 unk_38;
    u8 pad_3C[0x1c];
};

class Unk_ProcEntryLeaveListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Handle3(const u32& a1);
};

class ProcEntryLeave : public Unk_ProcEntryLeaveBase, public Unk_ProcEntryLeaveListener {
public:
    virtual void Handle3(const u32& a1);

    u8 pad_5C[0x20];
    u32 unk_7C;
};

//! DllBattleMatch:0x0001B6DC _ZThn88_N6netapp12battle_match4proc14ProcEntryLeave7Handle3ERKj
void ProcEntryLeave::Handle3(const u32& a1) {
    unk_38 = unk_7C != a1 ? 16 : 14;
}

}
}
}
