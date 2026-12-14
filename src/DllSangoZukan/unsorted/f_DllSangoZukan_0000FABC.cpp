#include "types.h"

void* f_DllSangoZukan_0000FACC(void* a0);
void f_DllSangoZukan_000001E8(void* a0);

// calls f_DllSangoZukan_0000FACC and forwards its return value to f_DllSangoZukan_000001E8
//! DllSangoZukan:0x0000FABC f_DllSangoZukan_0000FABC
void f_DllSangoZukan_0000FABC(void* a0) {
    f_DllSangoZukan_000001E8(f_DllSangoZukan_0000FACC(a0));
}
