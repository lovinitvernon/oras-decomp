#include "types.h"

// Look up pointer in DllField .bss+0x720 table (63 entries)
extern void f_DllField_00000330(u32 a0, u32 a1, u32 a2);

static void* s_table_720[0x3F]; // guess: DllField .bss+0x720

//! DllField:0x00045020 f_DllField_00045020
void* f_DllField_00045020(u32 idx) {
    if (idx < 0x3F) {
        return s_table_720[idx];
    }
    f_DllField_00000330(0, 0, 0);
    return s_table_720[0];
}
