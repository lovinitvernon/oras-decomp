#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcRegulationDownload is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattleMatch_00000C44(u32, u32);
}

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcRegulationDownloadBase {
public:
    virtual void Vf0();

    u8 pad_4[0x8];
    u32 unk_C;
    u8 pad_10[0x28];
    u32 unk_38;
    u8 pad_3C[0x18];
};

class Unk_ProcRegulationDownloadListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual void Vf5();
    virtual void Handle6(u32, u32 a2);
};

class ProcRegulationDownload : public Unk_ProcRegulationDownloadBase, public Unk_ProcRegulationDownloadListener {
public:
    virtual void Handle6(u32, u32 a2);
};

//! DllBattleMatch:0x00017650 _ZN6netapp12battle_match4proc22ProcRegulationDownload7Handle6Ejj
//! DllBattleMatch:0x0001B434 _ZThn84_N6netapp12battle_match4proc22ProcRegulationDownload7Handle6Ejj
void ProcRegulationDownload::Handle6(u32, u32 a2) {
    f_DllBattleMatch_00000C44(a2, unk_C);
    unk_38 = 9;
}

}
}
}
