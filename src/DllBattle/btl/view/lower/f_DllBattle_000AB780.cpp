// file: src/DllBattle/btl/view/lower/f_DllBattle_000AB780.cpp
#include "types.h"

// Guessed layouts.
struct View;

struct Pending {
    u8 pad0[0xc8];
    s8 result;     // 0xc8
    u8 pad1[0xdc - 0xc9];
    View* view;    // 0xdc
    u8 shown;      // 0xe0
};

struct PendingOwner {
    u8 pad[0x3dc];
    Pending pending; // 0x3dc
};

// Always true; the linker writes its one instruction in place of the call. Several functions of
// the game have this body (it takes a view and a u8 elsewhere too); which one is called here is a guess.
extern "C" u32 f_DllBattle_0000F9EC(View* view, u32 shown);

//! DllBattle:0x000AB780 f_DllBattle_000AB780
int f_DllBattle_000AB780(PendingOwner* o)
{
    Pending* p = &o->pending;
    if (p->view == 0) {
        return p->result;
    }
    if (f_DllBattle_0000F9EC(p->view, p->shown)) {
        p->view = 0;
        return p->result;
    }
    return 1;
}
