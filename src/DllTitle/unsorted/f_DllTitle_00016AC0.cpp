#include "types.h"

void* f_DllTitle_00011904(void* a0);
void f_DllTitle_000001B0(void* a0);

// calls f_DllTitle_00011904 and forwards its return value to f_DllTitle_000001B0
//! DllTitle:0x00016AC0 f_DllTitle_00016AC0
void f_DllTitle_00016AC0(void* a0) {
    f_DllTitle_000001B0(f_DllTitle_00011904(a0));
}
