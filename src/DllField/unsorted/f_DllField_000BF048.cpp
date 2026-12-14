#include "types.h"

void* f_DllField_0006FAE8(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_0006FAE8 and forwards its return value to f_DllField_00000240
//! DllField:0x000BF048 f_DllField_000BF048
void f_DllField_000BF048(void* a0) {
    f_DllField_00000240(f_DllField_0006FAE8(a0));
}
