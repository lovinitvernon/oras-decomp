#include "types.h"

void* f_DllField_000A1270(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_000A1270 and forwards its return value to f_DllField_00000240
//! DllField:0x000A1260 f_DllField_000A1260
void f_DllField_000A1260(void* a0) {
    f_DllField_00000240(f_DllField_000A1270(a0));
}
