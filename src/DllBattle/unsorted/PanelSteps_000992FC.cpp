#include "DllBattle/PanelSteps.h"

// One battle panel: the functions that start its steps (PanelSteps.h). Names are guesses.

//! DllBattle:0x000992FC f_DllBattle_000992FC
extern "C" void f_DllBattle_000992FC(Unk_PanelStep5* panel) {
    SetDone(panel, false);
    panel->unk_E3 = 8;
    SetMode(panel, 0, 3)->number = 0x88;
    f_DllBattle_0005686C(panel);
    SetMode(panel, 1, 2);
    panel->unk_E3 = 7;
    panel->number = 0x10;
    f_DllBattle_000016E8(panel->unk_4, panel->unk_F4, 0x10, 1, 1);
    f_DllBattle_0005BB9C(0);
}

//! DllBattle:0x00099CDC f_DllBattle_00099CDC set=fpreg
extern "C" void f_DllBattle_00099CDC(Unk_PanelStep5* panel) {
    SetDone(panel, false);
    panel->unk_E3 = 8;
    SetMode(panel, 0, 3)->number = 0x88;
    f_DllBattle_0005686C(panel);
    u32 before = f_DllBattle_00001DD0(panel->unk_F4);
    f_DllBattle_00000550(panel->unk_F4, 0);
    f_DllBattle_000016E8(panel->unk_4, panel->unk_F4, 0xF, 1, 1);
    f_DllBattle_00001DD8(panel->unk_F4);
    f_DllBattle_000016E0(panel->unk_4, panel->unk_F4, 0xF);
    f_DllBattle_00000550(panel->unk_F4, before);
    f_DllBattle_000016E0(panel->unk_4, panel->unk_F4, 0xF);
    f_DllBattle_000016E0(panel->unk_4, panel->unk_F4, 0x10);
    f_DllBattle_000016E8(panel->unk_4, panel->unk_F4, 0xF, 1, 1);
}
