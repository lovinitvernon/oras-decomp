#include "DllBattle/BattlePanels.h"

// Lights the buttons of the moves of a panel, or shows them as shut. All names are
// guesses.
struct Unk_ButtonD90A0 {
    u8 unk_0;
    u8 light;
    u8 unk_2[0x62];
};
extern "C" {
extern const Unk_ButtonD90A0 data_DllBattle_000D90A0[];
u32 f_DllBattle_00000900(void*, u32, u32);
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_00000208(void*, u32);
void f_DllBattle_000015F0(void*, u32, u32);
void f_DllBattle_00001600(void*, u32, u32);
}
static bool IsShut(const Unk_MovePanel* panel) {
    bool shut = false;
    if (panel->unk_D9 == 0) {
        if (!f_DllBattle_00056258(f_DllBattle_00061A04(panel->Client()->v0(), panel->unk_DA)) ||
            f_DllBattle_00000900(f_DllBattle_00000208(f_DllBattle_00000200(f_DllBattle_00000190()), 1), 0x100, 0) ==
                0) {
            shut = true;
        }
    }
    return shut;
}
//! DllBattle:0x0009938C f_DllBattle_0009938C set=fpreg
extern "C" void f_DllBattle_0009938C(Unk_MovePanel* panel) {
    u32 count = f_DllBattle_00061A04(panel->Client()->v0(), panel->unk_DA)->GetMoveCount();
    bool on = IsShut(panel);
    for (u32 i = 0; i < count; i++) {
        if (on) {
            f_DllBattle_000015F0(panel->unk_FC, data_DllBattle_000D90A0[i].light, 0);
        } else {
            f_DllBattle_00001600(panel->unk_FC, data_DllBattle_000D90A0[i].light, 0);
        }
    }
}
