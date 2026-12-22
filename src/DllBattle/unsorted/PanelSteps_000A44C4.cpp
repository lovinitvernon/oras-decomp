#include "DllBattle/PanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x000A44C4 f_DllBattle_000A44C4
extern "C" void f_DllBattle_000A44C4(Unk_PanelStep2* panel) {
    SetDone(panel, false);
    panel->unk_DC = 5;
    SetMode(panel, 0, 3);
    panel->number = 0x23;
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(panel->unk_E0, data_DllBattle_000DA978[f_DllBattle_00001BC0(panel->unk_EC)].unk_8);
}
