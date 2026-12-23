#include "types.h"

// The copy of a virtual method that a second base's vtable uses: `this` is moved back by 84
// bytes first. The first base's vtable uses DllBattleMatch:0x00005600, matched in
// src/DllBattleMatch/unsorted/f_DllBattleMatch_00005600.cpp.
// netapp::battle_match::proc::ProcRetire is the game's name; every other name and the fields are guesses.

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcRetireBase {
public:
    virtual void Vf0();

    u8 pad_4[0x34];
    u32 unk_38;
    u8 pad_3C[0x18];
};

class Unk_ProcRetireListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Handle3(const u32& a1);
};

class ProcRetire : public Unk_ProcRetireBase, public Unk_ProcRetireListener {
public:
    virtual void Handle3(const u32& a1);

    u8 pad_58[0x1c];
    u32 unk_74;
};

//! DllBattleMatch:0x00019DFC _ZThn84_N6netapp12battle_match4proc10ProcRetire7Handle3ERKj
void ProcRetire::Handle3(const u32& a1) {
    unk_38 = unk_74 != a1 ? 8 : 4;
}

}
}
}
