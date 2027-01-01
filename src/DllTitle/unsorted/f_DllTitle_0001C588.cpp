// file: src/main/unsorted/sub_DllTitle_0001C588.cpp
//! DllTitle:0x0001C588 f_DllTitle_0001C588
#include "types.h"
#include <stdarg.h>
extern "C" void f_DllTitle_00000848(u32 a0, u32 size);
struct Pair { void* first; void* second; };
extern "C" Pair data_DllTitle_00022D78;
extern "C" u8 Unk_RoRemovedText0[];
extern "C" void f_DllTitle_0001C588(void* first, void* second) {
    f_DllTitle_00000848(0, (u32)Unk_RoRemovedText0);
    data_DllTitle_00022D78.first = first;
    data_DllTitle_00022D78.second = second;
}
