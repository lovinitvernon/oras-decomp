#include "DllBattle/PanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x000A4F20 f_DllBattle_000A4F20 set=fpreg
extern "C" void f_DllBattle_000A4F20(Unk_PanelStep2* panel) {
    SetDone(panel, false);
    panel->unk_DC = 5;
    SetMode(panel, 0, 3);
    panel->number = 0x33;
    u32 index = 8;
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
    case 3:
        index = 3;
        break;
    case 4:
        index = 5;
        break;
    case 5:
        index = 6;
        break;
    case 6:
        index = 7;
        break;
    }
    f_DllBattle_00001708(panel->unk_EC, index);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(panel->unk_E0, data_DllBattle_000DA754[index].unk_8);
}
