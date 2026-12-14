#include "types.h"

void* f_DllField_000B54C8(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_000B54C8 and forwards its return value to f_DllField_00000240
//! DllField:0x000B54B8 f_DllField_000B54B8
void f_DllField_000B54B8(void* a0) {
    f_DllField_00000240(f_DllField_000B54C8(a0));
}
