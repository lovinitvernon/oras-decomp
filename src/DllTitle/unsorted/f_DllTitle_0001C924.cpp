// file: src/main/unsorted/f_DllTitle_0001C924.cpp
// file: src/DllTitle/unsorted/f_DllTitle_0001C924.cpp
//! DllTitle:0x0001C924 f_DllTitle_0001C924
#include "types.h"
#include <stdarg.h>
extern "C" void f_DllTitle_00000848(u32 a0, u32 size);
struct Pair { void* first; void* second; };
extern "C" Pair data_DllTitle_00022D80;
extern "C" u8 Unk_RoRemovedText0[];
extern "C" void f_DllTitle_0001C924(void* first, void* second) {
    f_DllTitle_00000848(0, (u32)(Unk_RoRemovedText0 + 0x22));
    data_DllTitle_00022D80.first = first;
    data_DllTitle_00022D80.second = second;
}
