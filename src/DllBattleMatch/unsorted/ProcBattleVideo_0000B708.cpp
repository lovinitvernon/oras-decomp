#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcBattleVideo is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattleMatch_00000A4C(u32);
}

struct Unk_VideoWork {
    u8 pad_0[0x29];
    u8 unk_29;
    u8 pad_2A[6];
    unsigned long long unk_30;
};

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcBattleVideoBase {
public:
    virtual void Vf0();

    u8 pad_4[0x18];
    Unk_VideoWork* unk_1C;
    u8 pad_20[0x10];
    u32 unk_30;
    u8 pad_34[0x20];
};

class Unk_ProcBattleVideoListener {
public:
    virtual void Handle0(u32, unsigned long long a2);
};

class ProcBattleVideo : public Unk_ProcBattleVideoBase, public Unk_ProcBattleVideoListener {
public:
    virtual void Handle0(u32, unsigned long long a2);

    u8 unk_58;
};

//! DllBattleMatch:0x0000B708 _ZN6netapp12battle_match4proc15ProcBattleVideo7Handle0Ejy
//! DllBattleMatch:0x0001A5C4 _ZThn84_N6netapp12battle_match4proc15ProcBattleVideo7Handle0Ejy
void ProcBattleVideo::Handle0(u32, unsigned long long a2) {
    unk_1C->unk_29 = 1;
    unk_1C->unk_30 = a2;
    f_DllBattleMatch_00000A4C(unk_30);
    unk_58 = 1;
}

}
}
}
