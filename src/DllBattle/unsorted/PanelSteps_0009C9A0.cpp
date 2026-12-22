#include "DllBattle/PanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x0009C9A0 f_DllBattle_0009C9A0
extern "C" void f_DllBattle_0009C9A0(Unk_PanelStep4* panel) {
    SetDone(panel, false);
    panel->unk_D9 = 3;
    SetMode(panel, 0, 3)->number = 0x5F;
    f_DllBattle_00055324(panel);
    SetMode(panel, 1, 2);
    panel->unk_D9 = 2;
}

//! DllBattle:0x0009CA2C f_DllBattle_0009CA2C
extern "C" void f_DllBattle_0009CA2C(Unk_PanelStep4* panel) {
    SetDone(panel, false);
    panel->unk_D9 = 3;
    SetMode(panel, 0, 3)->number = 0x5F;
    f_DllBattle_00055324(panel);
    SetMode(panel, 1, 2);
    panel->unk_D9 = 2;
}

//! DllBattle:0x0009CE28 f_DllBattle_0009CE28
extern "C" void f_DllBattle_0009CE28(Unk_PanelStep4* panel) {
    SetDone(panel, false);
    panel->unk_D9 = 3;
    SetMode(panel, 0, 3)->number = 0x5F;
    f_DllBattle_00055324(panel);
    u32 before = f_DllBattle_00001DD0(panel->unk_E4);
    f_DllBattle_00000550(panel->unk_E4, 0);
    f_DllBattle_00001DD8(panel->unk_E4);
    f_DllBattle_00000550(panel->unk_E4, before);
}
