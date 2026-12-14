#include "types.h"

void* f_DllField_0001B594(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_0001B594 and forwards its return value to f_DllField_00000240
//! DllField:0x0001B584 f_DllField_0001B584
void f_DllField_0001B584(void* a0) {
    f_DllField_00000240(f_DllField_0001B594(a0));
}
