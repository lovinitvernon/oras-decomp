// file: src/main/unsorted/f_DllDendouPC_00001B24.cpp
//! DllDendouPC:0x00001B24 f_DllDendouPC_00001B24 set=fpreg
#include "types.h"
// Types, fields and helper names are guesses.
struct Page { u32 unknown; void* layout; };
extern "C" {
void f_DllDendouPC_00000198(void*, u32, u32, u32);
void f_DllDendouPC_00000268(void*, u32, u32, u32, u32, u32);
void f_DllDendouPC_00000270(void*, u32, u32, u32, u32);
}
void f_DllDendouPC_00001B24(Page* page, u32 index, u32 count) {
    if (count > 1) {
        f_DllDendouPC_00000198(page->layout, 1, 66, 1);
        f_DllDendouPC_00000268(page->layout, 0, count - index + 1, 2, 0, 1);
        f_DllDendouPC_00000270(page->layout, 1, 15, 16, 0);
        f_DllDendouPC_00000268(page->layout, 0, count, 2, 0, 1);
        f_DllDendouPC_00000270(page->layout, 1, 19, 17, 0);
    } else {
        f_DllDendouPC_00000198(page->layout, 1, 66, 0);
    }
}
