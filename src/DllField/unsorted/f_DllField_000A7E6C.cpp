#include "types.h"

void* f_DllField_0008DA24(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_0008DA24 and forwards its return value to f_DllField_00000240
//! DllField:0x000A7E6C f_DllField_000A7E6C
void f_DllField_000A7E6C(void* a0) {
    f_DllField_00000240(f_DllField_0008DA24(a0));
}
