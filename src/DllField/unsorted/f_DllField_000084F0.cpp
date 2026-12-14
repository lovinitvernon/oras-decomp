#include "types.h"

void* f_DllField_00008500(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_00008500 and forwards its return value to f_DllField_00000240
//! DllField:0x000084F0 f_DllField_000084F0
void f_DllField_000084F0(void* a0) {
    f_DllField_00000240(f_DllField_00008500(a0));
}
