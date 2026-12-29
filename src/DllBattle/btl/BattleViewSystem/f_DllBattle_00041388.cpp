// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_00041388.cpp
#include "types.h"

// btl::BattleViewSystem vf101: runs the current step (a member-function pointer at +0xA08) if there is one; when it
// reports done, the step becomes the one kept in the module's data at 0xE0BA4 + 0xEC, and the answer is yes. With
// no step the answer is yes too. Layout and names are guesses.

struct Unk_ViewSystem;
typedef bool (Unk_ViewSystem::*Unk_ViewStep)();

struct Unk_ViewSystem {
    virtual void v0();
    u8 unk_4[0xA04];
    Unk_ViewStep step;  // +0xA08
};

struct Unk_ViewSteps {
    u8 unk_0[0xEC];
    Unk_ViewStep idle;  // +0xEC
};

extern "C" const Unk_ViewSteps data_DllBattle_000E0BA4;

//! DllBattle:0x00041388 f_DllBattle_00041388
extern "C" bool f_DllBattle_00041388(Unk_ViewSystem* sys) {
    if (sys->step == 0) {
        return true;
    }
    if ((sys->*sys->step)()) {
        sys->step = data_DllBattle_000E0BA4.idle;
        return true;
    }
    return false;
}
