#include "DllBattle/PanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x000A1424 f_DllBattle_000A1424 set=fpreg
extern "C" void f_DllBattle_000A1424(Unk_PanelStep6* panel) {
    SetDone(panel, false);
    panel->unk_E4 = 3;
    SetMode(panel, 0, 4)->number = 0x10;
    u32 index = 1;
    if (panel->unk_D9 == 0) {
        index = 0;
    }
    f_DllBattle_00001708(panel->unk_F4, index);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(panel->unk_E8, data_DllBattle_000D83B0[index].unk_8);
}
