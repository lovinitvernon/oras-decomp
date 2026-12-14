#include "types.h"

void* f_DllField_000D5F20(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_000D5F20 and forwards its return value to f_DllField_00000240
//! DllField:0x000D5F10 f_DllField_000D5F10
void f_DllField_000D5F10(void* a0) {
    f_DllField_00000240(f_DllField_000D5F20(a0));
}
