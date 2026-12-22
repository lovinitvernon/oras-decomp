#include "DllBattle/PanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x000962CC f_DllBattle_000962CC set=fpreg
extern "C" void f_DllBattle_000962CC(Unk_PanelStep1* panel) {
    SetDone(panel, false);
    panel->unk_D6 = 6;
    SetMode(panel, 0, 3)->number = 0x24;
    u32 index = 0;
    switch (panel->unk_D4) {
    case 0:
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
        index = 4;
        break;
    }
    f_DllBattle_00001708(panel->unk_E4, index);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(panel->unk_D8, data_DllBattle_000D809C[index].unk_8);
}
