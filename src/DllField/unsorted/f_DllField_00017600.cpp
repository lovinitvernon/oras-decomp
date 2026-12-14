#include "types.h"

void* f_DllField_00000B00(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_00000B00 and forwards its return value to f_DllField_00000240
//! DllField:0x00017600 f_DllField_00017600
void f_DllField_00017600(void* a0) {
    f_DllField_00000240(f_DllField_00000B00(a0));
}
