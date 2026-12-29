// file: src/DllBattle/btl/app/shared/f_DllBattle_000584D4.cpp
#include "types.h"

// Pieces of the battle. All names are guesses.

struct Unk_Flow;
struct Vec3 {
    f32 x, y, z;
};
struct Unk_EventFactor {
    u8 pad_0[0x38];
    u16 item;
    u16 GetSubId() const;
};

extern "C" {
}

//! DllBattle:0x000584D4 f_DllBattle_000584D4 set=fpreg
struct Unk_Pane_584D4 {
    u8 pad_0[0xc];
    Unk_Pane_584D4* parent;
    u8 pad_10[0x18];
    Vec3 place;
    u8 pad_34[0x83];
    u8 flags;
};
struct Unk_Layout_584D4 {
    u8 pad_0[0x10];
    Unk_Pane_584D4* root;
};
struct Unk_Cursor_584D4 {
    u8 pad_0[0xc];
    void* layout;
};
struct Unk_Global_584D4 {
    u8 pad_0[0xc];
    Unk_Cursor_584D4* cursor;
};
extern "C" Unk_Global_584D4 data_DllBattle_00104BC8;
extern "C" Unk_Pane_584D4* f_DllBattle_00000540(void*, u32);
extern "C" Unk_Layout_584D4* f_DllBattle_00001790(void*);
extern "C" Unk_Pane_584D4* f_DllBattle_00000518(void*, u32);
extern "C" void f_DllBattle_000584D4(void* layout, u32 pane) {
    Unk_Cursor_584D4* cursor = data_DllBattle_00104BC8.cursor;
    Unk_Pane_584D4* at = f_DllBattle_00000540(layout, pane);
    Unk_Layout_584D4* all = f_DllBattle_00001790(layout);
    Vec3 sum = at->place;
    Unk_Pane_584D4* root = all->root;
    while (true) {
        at = at->parent;
        if (at == 0 || at == root) {
            break;
        }
        Vec3 place = at->place;
        sum.x += place.x;
        sum.y += place.y;
        sum.z += place.z;
    }
    Unk_Pane_584D4* mine = f_DllBattle_00000518(cursor->layout, 0);
    mine->place = sum;
    mine->flags &= 0xCF;
}
