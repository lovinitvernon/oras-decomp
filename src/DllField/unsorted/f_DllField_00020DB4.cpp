#include "types.h"

void* f_DllField_00020DC4(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_00020DC4 and forwards its return value to f_DllField_00000240
//! DllField:0x00020DB4 f_DllField_00020DB4
void f_DllField_00020DB4(void* a0) {
    f_DllField_00000240(f_DllField_00020DC4(a0));
}
