// file: src/main/unsorted/f_DllBattle_00094E28.cpp
//! DllBattle:0x00094E28 f_DllBattle_00094E28
#include "types.h"

// Capture window forwards to its menu. Field name and type are guesses.
struct Unk_CapMenu;
struct Unk_CapWindow {
    u8 unk_0[0x88];
    Unk_CapMenu* menu;
};

extern "C" void f_DllBattle_00094E30(Unk_CapMenu* menu);

extern "C" void f_DllBattle_00094E28(Unk_CapWindow* window) {
    f_DllBattle_00094E30(window->menu);
}
