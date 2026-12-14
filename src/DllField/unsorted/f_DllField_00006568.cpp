#include "types.h"

void* f_DllField_00094178(void* a0);
void f_DllField_00000190(void* a0);

// calls f_DllField_00094178 and forwards its return value to f_DllField_00000190
//! DllField:0x00006568 f_DllField_00006568
void f_DllField_00006568(void* a0) {
    f_DllField_00000190(f_DllField_00094178(a0));
}
