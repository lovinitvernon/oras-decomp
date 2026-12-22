#include "DllBattle/PanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x00098250 f_DllBattle_00098250
extern "C" void f_DllBattle_00098250(Unk_PanelStep2* panel) {
    SetDone(panel, false);
    panel->unk_DC = 5;
    panel->unk_F3 = 5;
    SetMode(panel, 0, 4);
    panel->number = 0x2D;
    u32 index = panel->unk_105 == 1 ? 6 : 5;
    f_DllBattle_00001708(panel->unk_EC, index);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(panel->unk_E0, data_DllBattle_000DAD28[index].unk_8);
}
