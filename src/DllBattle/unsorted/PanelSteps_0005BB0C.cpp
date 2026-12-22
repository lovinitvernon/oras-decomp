#include "DllBattle/PanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x0005BB0C f_DllBattle_0005BB0C
extern "C" void f_DllBattle_0005BB0C(Unk_PanelStep5* panel) {
    SetDone(panel, false);
    panel->unk_E3 = 8;
    SetMode(panel, 0, 3)->number = 0x88;
    f_DllBattle_0005686C(panel);
    SetMode(panel, 1, 2);
    panel->unk_E3 = 7;
    panel->number = 0xF;
    f_DllBattle_000016E8(panel->unk_4, panel->unk_F4, 0xF, 1, 1);
    f_DllBattle_0005BB9C(1);
}
