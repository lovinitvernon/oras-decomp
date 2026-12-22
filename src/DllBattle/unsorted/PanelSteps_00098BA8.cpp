#include "DllBattle/PanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x00098BA8 f_DllBattle_00098BA8
extern "C" void f_DllBattle_00098BA8(Unk_PanelStep2* panel) {
    SetDone(panel, false);
    panel->unk_DC = 5;
    panel->unk_F3 = 5;
    SetMode(panel, 0, 4);
    panel->number = 0x38;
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
        break;
    case 5:
        break;
    }
    f_DllBattle_00001708(panel->unk_EC, index);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(panel->unk_E0, data_DllBattle_000DAE6C[index].unk_8);
}
