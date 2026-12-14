#include "types.h"

void* f_DllField_00070D40(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_00070D40 and forwards its return value to f_DllField_00000240
//! DllField:0x000B230C f_DllField_000B230C
void f_DllField_000B230C(void* a0) {
    f_DllField_00000240(f_DllField_00070D40(a0));
}
