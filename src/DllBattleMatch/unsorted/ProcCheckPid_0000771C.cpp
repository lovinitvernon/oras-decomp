#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcCheckPid is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattleMatch_000001BC(u32, u32, u32);
}

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcCheckPidBase {
public:
    virtual void Vf0();

    u8 pad_4[0x50];
};

class Unk_ProcCheckPidListener {
public:
    virtual void Handle0(s32 a1);
};

class ProcCheckPid : public Unk_ProcCheckPidBase, public Unk_ProcCheckPidListener {
public:
    virtual void Handle0(s32 a1);

    u8 pad_58[0x8];
    u8 unk_60;
};

//! DllBattleMatch:0x0000771C _ZN6netapp12battle_match4proc12ProcCheckPid7Handle0Ei
//! DllBattleMatch:0x0001A084 _ZThn84_N6netapp12battle_match4proc12ProcCheckPid7Handle0Ei
void ProcCheckPid::Handle0(s32 a1) {
    if (a1 >= 1) {
        f_DllBattleMatch_000001BC(0, 0, 0);
    }
    if (a1 == 0) {
        unk_60 = 1;
    }
}

}
}
}
