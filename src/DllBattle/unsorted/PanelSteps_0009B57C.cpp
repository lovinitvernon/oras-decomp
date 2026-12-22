#include "DllBattle/PanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x0009B57C f_DllBattle_0009B57C
extern "C" void f_DllBattle_0009B57C(Unk_PanelStep4* panel) {
    SetDone(panel, false);
    panel->unk_D9 = 3;
    SetMode(panel, 0, 3)->number = 0x41;
    f_DllBattle_000557F8(panel);
    SetMode(panel, 1, 2);
    panel->unk_D9 = 2;
}

//! DllBattle:0x0009B608 f_DllBattle_0009B608
extern "C" void f_DllBattle_0009B608(Unk_PanelStep4* panel) {
    SetDone(panel, false);
    panel->unk_D9 = 3;
    SetMode(panel, 0, 3)->number = 0x41;
    f_DllBattle_000557F8(panel);
    SetMode(panel, 1, 2);
    panel->unk_D9 = 2;
}

//! DllBattle:0x0009BA04 f_DllBattle_0009BA04
extern "C" void f_DllBattle_0009BA04(Unk_PanelStep4* panel) {
    SetDone(panel, false);
    panel->unk_D9 = 3;
    SetMode(panel, 0, 3)->number = 0x41;
    f_DllBattle_000557F8(panel);
    u32 before = f_DllBattle_00001DD0(panel->unk_E4);
    f_DllBattle_00000550(panel->unk_E4, 0);
    f_DllBattle_00001DD8(panel->unk_E4);
    f_DllBattle_00000550(panel->unk_E4, before);
}
