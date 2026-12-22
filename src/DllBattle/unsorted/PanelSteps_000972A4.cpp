#include "DllBattle/PanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x000972A4 f_DllBattle_000972A4
extern "C" void f_DllBattle_000972A4(Unk_PanelStep6* panel) {
    SetDone(panel, false);
    panel->unk_E4 = 5;
    f_DllBattle_00057564(panel, 0, 7);
    panel->number = 0x22;
    f_DllBattle_0005BB9C(0);
    u32 index = 4;
    switch (panel->unk_E0) {
    case 0:
        index = 0;
        break;
    case 1:
        index = 1;
        break;
    case 2:
        index = 2;
        break;
    case 3:
        index = 3;
        break;
    case 4:
        break;
    case 5:
        break;
    }
    f_DllBattle_00001708(panel->unk_F4, index);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(panel->unk_E8, data_DllBattle_000DA48C[index].unk_8);
}
