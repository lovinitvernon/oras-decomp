#include "types.h"

void* f_DllField_00005550(void* a0);
void f_DllField_00000190(void* a0);

// calls f_DllField_00005550 and forwards its return value to f_DllField_00000190
//! DllField:0x000EB900 f_DllField_000EB900
void f_DllField_000EB900(void* a0) {
    f_DllField_00000190(f_DllField_00005550(a0));
}
