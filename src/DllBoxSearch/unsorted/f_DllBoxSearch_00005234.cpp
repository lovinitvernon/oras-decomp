#include "types.h"

void* f_DllBoxSearch_000005B8(void* a0);
void f_DllBoxSearch_000002B0(void* a0);

// calls f_DllBoxSearch_000005B8 and forwards its return value to f_DllBoxSearch_000002B0
//! DllBoxSearch:0x00005234 f_DllBoxSearch_00005234
void f_DllBoxSearch_00005234(void* a0) {
    f_DllBoxSearch_000002B0(f_DllBoxSearch_000005B8(a0));
}
