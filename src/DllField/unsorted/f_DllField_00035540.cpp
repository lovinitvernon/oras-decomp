#include "types.h"

void* f_DllField_00035550(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_00035550 and forwards its return value to f_DllField_00000240
//! DllField:0x00035540 f_DllField_00035540
void f_DllField_00035540(void* a0) {
    f_DllField_00000240(f_DllField_00035550(a0));
}
