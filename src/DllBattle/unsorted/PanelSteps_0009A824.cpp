#include "DllBattle/PanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x0009A824 f_DllBattle_0009A824
extern "C" void f_DllBattle_0009A824(Unk_PanelStep4* panel) {
    SetDone(panel, false);
    panel->unk_D9 = 3;
    SetMode(panel, 0, 3)->number = 0x41;
    f_DllBattle_00055CBC(panel);
    panel->unk_D9 = 2;
    SetMode(panel, 1, 2);
}

//! DllBattle:0x0009A8B0 f_DllBattle_0009A8B0
extern "C" void f_DllBattle_0009A8B0(Unk_PanelStep4* panel) {
    SetDone(panel, false);
    panel->unk_D9 = 3;
    SetMode(panel, 0, 3)->number = 0x41;
    f_DllBattle_00055CBC(panel);
    panel->unk_D9 = 2;
    SetMode(panel, 1, 2);
}

//! DllBattle:0x0009AC48 f_DllBattle_0009AC48
extern "C" void f_DllBattle_0009AC48(Unk_PanelStep4* panel) {
    SetDone(panel, false);
    panel->unk_D9 = 3;
    SetMode(panel, 0, 3)->number = 0x41;
    f_DllBattle_00055CBC(panel);
    u32 before = f_DllBattle_00001DD0(panel->unk_E4);
    f_DllBattle_00000550(panel->unk_E4, 0);
    f_DllBattle_00001DD8(panel->unk_E4);
    f_DllBattle_00000550(panel->unk_E4, before);
}
