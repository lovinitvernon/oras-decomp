#include "types.h"

void* f_DllWazaOboe_00004D2C(void* a0);
void f_DllWazaOboe_00000438(void* a0);

// calls f_DllWazaOboe_00004D2C and forwards its return value to f_DllWazaOboe_00000438
//! DllWazaOboe:0x00004D1C f_DllWazaOboe_00004D1C
void f_DllWazaOboe_00004D1C(void* a0) {
    f_DllWazaOboe_00000438(f_DllWazaOboe_00004D2C(a0));
}
