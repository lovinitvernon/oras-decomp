// file: src/main/unsorted/f_DllBattle_000A0DB8.cpp
//! DllBattle:0x000A0DB8 f_DllBattle_000A0DB8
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

extern "C" void f_DllBattle_000A0DC0(Unk_ItemInfoMenu* menu);

extern "C" void f_DllBattle_000A0DB8(Unk_CaptureMenus* window) {
    f_DllBattle_000A0DC0(window->itemInfo);
}
