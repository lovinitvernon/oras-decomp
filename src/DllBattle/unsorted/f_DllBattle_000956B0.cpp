// file: src/main/unsorted/f_DllBattle_000956B0.cpp
//! DllBattle:0x000956B0 f_DllBattle_000956B0
#include "types.h"

// Capture window forwards to its menu. Field name and type are guesses.
struct Unk_CapMenu;
struct Unk_CapWindow {
    u8 unk_0[0x88];
    Unk_CapMenu* menu;
};

extern "C" void f_DllBattle_000956B8(Unk_CapMenu* menu);

extern "C" void f_DllBattle_000956B0(Unk_CapWindow* window) {
    f_DllBattle_000956B8(window->menu);
}
