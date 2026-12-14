#include "types.h"

void* f_DllField_000CA1C0(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_000CA1C0 and forwards its return value to f_DllField_00000240
//! DllField:0x000CA1B0 f_DllField_000CA1B0
void f_DllField_000CA1B0(void* a0) {
    f_DllField_00000240(f_DllField_000CA1C0(a0));
}
