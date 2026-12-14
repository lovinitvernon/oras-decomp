#include "types.h"

void* f_DllField_000399F4(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_000399F4 and forwards its return value to f_DllField_00000240
//! DllField:0x000399E4 f_DllField_000399E4
void f_DllField_000399E4(void* a0) {
    f_DllField_00000240(f_DllField_000399F4(a0));
}
