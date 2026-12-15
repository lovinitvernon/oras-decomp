#include "types.h"
#include "field/mmodel/DrawCodeBase.h"

// Free all field::mmodel::DrawCodeBase* entries in DllField .bss+0x87C table
static field::mmodel::DrawCodeBase* s_drawCodeTable[7]; // guess: DllField .bss+0x87C

//! DllField:0x0004185C f_DllField_0004185C
void f_DllField_0004185C() {
    for (u32 i = 0; i < 7; i++) {
        if (s_drawCodeTable[i] != 0) {
            s_drawCodeTable[i]->vfn_04();
            s_drawCodeTable[i] = 0;
        }
    }
}
