#include "DllBattle/PanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x000A0410 f_DllBattle_000A0410
extern "C" void f_DllBattle_000A0410(Unk_PanelStep1* panel) {
    SetDone(panel, false);
    panel->unk_D5 = 2;
    SetMode(panel, 0, 3);
    panel->number = 0x10;
    f_DllBattle_00001708(panel->unk_E4, 0);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(panel->unk_D8, 0xF);
}
