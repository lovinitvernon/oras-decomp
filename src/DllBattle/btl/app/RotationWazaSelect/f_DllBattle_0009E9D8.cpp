// file: src/DllBattle/btl/app/RotationWazaSelect/f_DllBattle_0009E9D8.cpp
#include "DllBattle/BattlePanels.h"

// Lights the buttons of the moves of a panel, or shows them as shut. All names are
// guesses.
struct Unk_MoveRow {
    u8 slot;
    u8 unk_1[3];
    u32 button;
    u8 unk_8[0x60];
};
extern "C" {
extern const Unk_MoveRow data_DllBattle_000D99FC[];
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
//! DllBattle:0x0009E9D8 f_DllBattle_0009E9D8 set=fpreg
extern "C" void f_DllBattle_0009E9D8(Unk_MovePanel* panel) {
    u32 count = f_DllBattle_00061A04(panel->Client()->v0(), panel->unk_DA)->GetMoveCount();
    bool on = IsShut(panel);
    for (u32 i = 0; i < count; i++) {
        if (on) {
            f_DllBattle_000015F0(panel->unk_FC, data_DllBattle_000D99FC[i].button, 0);
        } else {
            f_DllBattle_00001600(panel->unk_FC, data_DllBattle_000D99FC[i].button, 0);
        }
    }
}
