#include "types.h"

// Look up field::mmodel::DrawCodeBase* in DllField .bss+0x87C table (7 entries)
extern void f_DllField_00000330(u32 a0, u32 a1, u32 a2);

static void* s_drawCodeTable[7]; // guess: DllField .bss+0x87C

//! DllField:0x0004182C f_DllField_0004182C
void* f_DllField_0004182C(u32 idx) {
    if (idx < 7) {
        return s_drawCodeTable[idx];
    }
    f_DllField_00000330(0, 0, 0);
    return s_drawCodeTable[0];
}
