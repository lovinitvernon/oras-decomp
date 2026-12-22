#include "DllBattle/PanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x000933D4 f_DllBattle_000933D4
extern "C" void f_DllBattle_000933D4(Unk_PanelStep3* panel) {
    SetDone(panel, false);
    panel->unk_DC = 4;
    SetMode(panel, 0, 3);
    panel->number = 0x20;
    u32 index = 3;
    switch (panel->unk_DA) {
    case 0:
        index = 0;
        break;
    case 1:
        index = 1;
        break;
    case 2:
        index = 2;
        break;
    }
    f_DllBattle_00001708(panel->unk_EC, index);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(panel->unk_E0, data_DllBattle_000DA670[index].unk_8);
}
