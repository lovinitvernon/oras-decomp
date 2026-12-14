#include "types.h"

void* f_DllStatus_000083A0(void* a0);
void f_DllStatus_00000328(void* a0);

// calls f_DllStatus_000083A0 and forwards its return value to f_DllStatus_00000328
//! DllStatus:0x000089C4 f_DllStatus_000089C4
void f_DllStatus_000089C4(void* a0) {
    f_DllStatus_00000328(f_DllStatus_000083A0(a0));
}
