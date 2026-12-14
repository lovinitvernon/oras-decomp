#include "types.h"

void* f_DllEshop_00002610(void* a0);
void f_DllEshop_00000188(void* a0);

// calls f_DllEshop_00002610 and forwards its return value to f_DllEshop_00000188
//! DllEshop:0x00002600 f_DllEshop_00002600
void f_DllEshop_00002600(void* a0) {
    f_DllEshop_00000188(f_DllEshop_00002610(a0));
}
