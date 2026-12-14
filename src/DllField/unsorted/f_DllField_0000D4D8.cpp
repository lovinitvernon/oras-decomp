#include "types.h"

void* f_DllField_0000D4E8(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_0000D4E8 and forwards its return value to f_DllField_00000240
//! DllField:0x0000D4D8 f_DllField_0000D4D8
void f_DllField_0000D4D8(void* a0) {
    f_DllField_00000240(f_DllField_0000D4E8(a0));
}
