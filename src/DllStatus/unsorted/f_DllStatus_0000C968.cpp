#include "types.h"

void* f_DllStatus_00000B88(void* a0);
void f_DllStatus_00000328(void* a0);

// calls f_DllStatus_00000B88 and forwards its return value to f_DllStatus_00000328
//! DllStatus:0x0000C968 f_DllStatus_0000C968
void f_DllStatus_0000C968(void* a0) {
    f_DllStatus_00000328(f_DllStatus_00000B88(a0));
}
