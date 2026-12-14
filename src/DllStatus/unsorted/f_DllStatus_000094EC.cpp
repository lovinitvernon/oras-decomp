#include "types.h"

void* f_DllStatus_000082BC(void* a0);
void f_DllStatus_00000328(void* a0);

// calls f_DllStatus_000082BC and forwards its return value to f_DllStatus_00000328
//! DllStatus:0x000094EC f_DllStatus_000094EC
void f_DllStatus_000094EC(void* a0) {
    f_DllStatus_00000328(f_DllStatus_000082BC(a0));
}
