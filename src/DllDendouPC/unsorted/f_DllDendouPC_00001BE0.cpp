// file: src/main/unsorted/f_DllDendouPC_00001BE0.cpp
//! DllDendouPC:0x00001BE0 f_DllDendouPC_00001BE0 set=fpreg
#include "types.h"
// Types, fields and helper names are guesses.
struct Page { u32 unknown; void* layout; };
extern "C" {
void f_DllDendouPC_00000198(void*, u32, u32, u32);
void f_DllDendouPC_00000268(void*, u32, u32, u32, u32, u32);
void f_DllDendouPC_00000270(void*, u32, u32, u32, u32);
}
extern "C" void f_DllDendouPC_00000330(void*, int, int, int);
extern "C" void f_DllDendouPC_000002F0(void*, int, int, int, int);
void f_DllDendouPC_00001BE0(Page* page, u32 number) {
    if (!number) {
        f_DllDendouPC_00000198(page->layout, 1, 98, 0);
        f_DllDendouPC_00000198(page->layout, 1, 21, 0);
        f_DllDendouPC_000002F0(page->layout, 1, 23, 0, 0);
    } else {
        f_DllDendouPC_00000198(page->layout, 1, 21, 1);
        f_DllDendouPC_00000268(page->layout, 0, number, 4, 0, 1);
        f_DllDendouPC_00000270(page->layout, 1, 21, 1, 0);
        f_DllDendouPC_00000330(page->layout, 1, 23, 2);
    }
    f_DllDendouPC_00000198(page->layout, 1, 23, 1);
}
