#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 84 bytes.
// netapp::battle_match::proc::ProcWebBrowser is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllBattleMatch_0000F3B0(u32, u32);
}

namespace netapp {
namespace battle_match {
namespace proc {

class Unk_ProcWebBrowserBase {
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

class Unk_ProcWebBrowserListener {
public:
    virtual void Vf0();
    virtual void Handle1();
};

class ProcWebBrowser : public Unk_ProcWebBrowserBase, public Unk_ProcWebBrowserListener {
public:
    virtual void Handle1();

    u8 pad_58[0x4];
    u32 unk_5C;
};

//! DllBattleMatch:0x0000A8F4 _ZN6netapp12battle_match4proc14ProcWebBrowser7Handle1Ev
//! DllBattleMatch:0x0001A570 _ZThn84_N6netapp12battle_match4proc14ProcWebBrowser7Handle1Ev
void ProcWebBrowser::Handle1() {
    if (unk_38 == 1) {
        f_DllBattleMatch_0000F3B0(unk_5C, 3);
        SetCode(0x12);
        unk_3C = 1;
    }
}

}
}
}
