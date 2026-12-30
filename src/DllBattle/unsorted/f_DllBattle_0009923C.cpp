// file: src/main/unsorted/f_DllBattle_0009923C.cpp
//! DllBattle:0x0009923C f_DllBattle_0009923C
#include "types.h"

// Menu names and field types are guesses based on the capture window sequence.
struct Unk_ActionMenu;
struct Unk_ItemCategoryMenu;
struct Unk_ItemInfoMenu;

struct Unk_CaptureMenus {
    u8 unk_0[0x88];
    Unk_ActionMenu* actions;
    u8 unk_8C[0x168];
    Unk_ItemCategoryMenu* categories;
    u8 unk_1F8[4];
    Unk_ItemInfoMenu* itemInfo;
};

extern "C" void f_DllBattle_00099244(Unk_ActionMenu* menu);

extern "C" void f_DllBattle_0009923C(Unk_CaptureMenus* window) {
    f_DllBattle_00099244(window->actions);
}
