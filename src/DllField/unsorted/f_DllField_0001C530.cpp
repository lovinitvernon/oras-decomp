#include "types.h"

void* f_DllField_00000588(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_00000588 and forwards its return value to f_DllField_00000240
//! DllField:0x0001C530 f_DllField_0001C530
void f_DllField_0001C530(void* a0) {
    f_DllField_00000240(f_DllField_00000588(a0));
}
