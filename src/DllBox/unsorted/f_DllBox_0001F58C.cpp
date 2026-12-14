#include "types.h"

void* f_DllBox_000009F8(void* a0);
void f_DllBox_00000260(void* a0);

// calls f_DllBox_000009F8 and forwards its return value to f_DllBox_00000260
//! DllBox:0x0001F58C f_DllBox_0001F58C
void f_DllBox_0001F58C(void* a0) {
    f_DllBox_00000260(f_DllBox_000009F8(a0));
}
