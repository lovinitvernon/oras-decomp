// file: src/DllBattle/btl/view/core/f_DllBattle_0004736C.cpp
#include "types.h"

// Guessed layouts.
struct Panel {
    u8 pad0[0x3c];
    void* screen;  // 0x3c
    u8 pad1[0x50 - 0x40];
    u32 counter;   // 0x50
    u8 pad2[0x73 - 0x54];
    u8 flag;       // 0x73
};

struct BattleUi {
    u8 pad0[0x144];
    Panel panel;  // 0x144
};

struct BattleOwner {
    u8 pad[0x190];
    BattleUi* ui; // 0x190
};

extern void f_DllBattle_0005BB9C(u32 on);
extern void f_DllBattle_0005EBD0(void* screen, u32 which);
extern void f_DllBattle_0004E1BC(Panel* panel);

//! DllBattle:0x0004736C f_DllBattle_0004736C
bool f_DllBattle_0004736C(BattleOwner* o)
{
    Panel* panel = &o->ui->panel;
    panel->counter = 0;
    panel->flag = 0;
    f_DllBattle_0005BB9C(0);
    f_DllBattle_0005EBD0(panel->screen, 1);
    f_DllBattle_0004E1BC(&o->ui->panel);
    return true;
}
