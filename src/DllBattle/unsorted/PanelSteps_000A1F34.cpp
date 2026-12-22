#include "DllBattle/PanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x000A1F34 f_DllBattle_000A1F34
extern "C" void f_DllBattle_000A1F34(Unk_PanelStep7* panel) {
    SetDone(panel, false);
    panel->unk_E0 = 2;
    f_DllBattle_00053594(panel, 0, 5);
    panel->number = 0x33;
    u8 item = panel->unk_308;
    panel->unk_30C = item / 6;
    f_DllBattle_00053500(panel);
    f_DllBattle_000533B4(panel);
    if (panel->unk_30C != 0) {
        f_DllBattle_000015F0(panel->unk_F0, 6, 1);
    } else {
        f_DllBattle_00001600(panel->unk_F0, 6, 1);
    }
    f_DllBattle_0005335C(panel);
    u32 index = panel->unk_308 % 6;
    f_DllBattle_00001708(panel->unk_F4, index);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(panel->unk_E8, data_DllBattle_000D81C0[index].unk_8);
}
