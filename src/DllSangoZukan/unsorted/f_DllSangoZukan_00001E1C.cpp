#include "types.h"

void* f_DllSangoZukan_00001E2C(void* a0);
void f_DllSangoZukan_000001E8(void* a0);

// calls f_DllSangoZukan_00001E2C and forwards its return value to f_DllSangoZukan_000001E8
//! DllSangoZukan:0x00001E1C f_DllSangoZukan_00001E1C
void f_DllSangoZukan_00001E1C(void* a0) {
    f_DllSangoZukan_000001E8(f_DllSangoZukan_00001E2C(a0));
}
