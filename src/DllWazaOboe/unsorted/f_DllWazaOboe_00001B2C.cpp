#include "types.h"

void* f_DllWazaOboe_00001B3C(void* a0);
void f_DllWazaOboe_00000438(void* a0);

// calls f_DllWazaOboe_00001B3C and forwards its return value to f_DllWazaOboe_00000438
//! DllWazaOboe:0x00001B2C f_DllWazaOboe_00001B2C
void f_DllWazaOboe_00001B2C(void* a0) {
    f_DllWazaOboe_00000438(f_DllWazaOboe_00001B3C(a0));
}
