#include "types.h"

void* f_DllField_00094178(void* a0);
void f_DllField_00000190(void* a0);

// calls f_DllField_00094178 and forwards its return value to f_DllField_00000190
//! DllField:0x00006594 f_DllField_00006594
void f_DllField_00006594(void* a0) {
    f_DllField_00000190(f_DllField_00094178(a0));
}
