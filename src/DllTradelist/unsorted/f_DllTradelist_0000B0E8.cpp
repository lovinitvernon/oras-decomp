#include "types.h"

void* f_DllTradelist_0000B0F8(void* a0);
void f_DllTradelist_00000188(void* a0);

// calls f_DllTradelist_0000B0F8 and forwards its return value to f_DllTradelist_00000188
//! DllTradelist:0x0000B0E8 f_DllTradelist_0000B0E8
void f_DllTradelist_0000B0E8(void* a0) {
    f_DllTradelist_00000188(f_DllTradelist_0000B0F8(a0));
}
