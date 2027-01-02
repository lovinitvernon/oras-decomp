// file: src/main/unsorted/f_DllDendouPC_00001CBC.cpp
//! DllDendouPC:0x00001CBC f_DllDendouPC_00001CBC set=fpreg
#include "types.h"
// Types, fields and helper names are guesses.
struct Winner {
    u16 number; u8 data[10]; u32 personality; u32 other;
    u32 traits;
    u16 names[24];
};
struct Icon {
    u16 number; u8 form, gender, shiny, variant;
    u32 personality; 
};
struct Page { u32 unknown; void* layout; u8 data[8]; void* loader; };
extern const u32 data_DllDendouPC_00004038[];
extern "C" void* f_DllDendouPC_000001D8(void*, int);
extern "C" void* f_DllDendouPC_000002E0(void*, u32);
extern "C" void f_DllDendouPC_00000198(void*, int, u32, int);
extern "C" void f_DllDendouPC_000001A0(void*, int, u32, int);
static void setVisible(Page* page, int i, bool visible) {
    f_DllDendouPC_00000198(page->layout, 1, data_DllDendouPC_00004038[i], visible);
    f_DllDendouPC_000001A0(page->layout, 1, data_DllDendouPC_00004038[i], visible);
}
extern "C" void f_DllDendouPC_00000310(void*, int, Icon*, int, void*, int, int, int);
void f_DllDendouPC_00001CBC(Page* page, const Winner* team) {
    for (int i = 0; i < 6; ++i) {
        const Winner& winner = team[i];
        if (winner.number) {
            Icon icon;
            icon.number = winner.number;
            icon.form = winner.traits & 31;
            icon.gender = (winner.traits >> 5) & 3;
            icon.shiny = (winner.traits & 0x4000) >> 14;
            icon.variant = 0;
            icon.personality = winner.personality;
            void* pane = f_DllDendouPC_000002E0(f_DllDendouPC_000001D8(page->layout, 1), data_DllDendouPC_00004038[i]);
            f_DllDendouPC_00000310(page->loader, i, &icon, 0, pane, 0, 0, 0);
            setVisible(page, i, true);
        } else {
            setVisible(page, i, false);
        }
    }
}
