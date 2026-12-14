#include "types.h"

void* f_DllWazaOboe_000008B8(void* a0);
void f_DllWazaOboe_00000438(void* a0);

// calls f_DllWazaOboe_000008B8 and forwards its return value to f_DllWazaOboe_00000438
//! DllWazaOboe:0x000067F4 f_DllWazaOboe_000067F4
void f_DllWazaOboe_000067F4(void* a0) {
    f_DllWazaOboe_00000438(f_DllWazaOboe_000008B8(a0));
}
