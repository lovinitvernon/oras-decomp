#include "types.h"

// A virtual method that overrides a slot of a second base. The compiler writes it twice: the second
// function first moves `this` back by 76 bytes.
// ProcStandbyBattle is the game's name; every other name and the fields are guesses.

extern "C" {
void f_DllLiveCup_000005A8(u32, u32, u32, u32);
void f_DllLiveCup_00000388(void*, u32, u32, u32);
void f_DllLiveCup_00000328(u32, u32, u32, u32);
void f_DllLiveCup_00000580(u32, u32);
}

class Unk_Proc {
public:
    u8 pad_0[0xb4];
    u32 unk_B4;
    u8 unk_B8;
};

class Unk_View {
public:
    u8 pad_0[0x5c];
    u32 unk_5C;
};

namespace netapp {
namespace live_cup {
namespace proc {

class Unk_ProcStandbyBattleBase {
public:
    virtual void Vf0();

    u8 pad_4[0xc];
    Unk_Proc* unk_10;
    u8 pad_14[0x20];
    u32 unk_34;
    u8 pad_38[0x14];
};

class Unk_ProcStandbyBattleListener {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Handle3();
};

class ProcStandbyBattle : public Unk_ProcStandbyBattleBase, public Unk_ProcStandbyBattleListener {
public:
    virtual void Handle3();

    u8 pad_50[0x4];
    Unk_View* unk_54;
};

//! DllLiveCup:0x00008158 _ZN6netapp8live_cup4proc17ProcStandbyBattle7Handle3Ev
//! DllLiveCup:0x0000A414 _ZThn76_N6netapp8live_cup4proc17ProcStandbyBattle7Handle3Ev
void ProcStandbyBattle::Handle3() {
    if (unk_34 == 0) {
        f_DllLiveCup_000005A8(0x60000, 0, 0xFFFFFFFF, 0);
        Unk_View* view = unk_54;
        f_DllLiveCup_00000388(view, 1, 1, 0x16);
        f_DllLiveCup_00000328(view->unk_5C, 1, 0x7B, 1);
        f_DllLiveCup_00000328(view->unk_5C, 1, 0x82, 0);
        f_DllLiveCup_00000328(view->unk_5C, 1, 0x7F, 0);
        Unk_Proc* proc = unk_10;
        proc->unk_B8 = 1;
        f_DllLiveCup_00000580(proc->unk_B4, 1);
        unk_34 = 1;
    }
}

}
}
}
