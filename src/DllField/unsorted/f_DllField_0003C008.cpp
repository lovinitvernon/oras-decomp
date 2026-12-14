#include "types.h"

void* f_DllField_0003C018(void* a0);
void f_DllField_00000240(void* a0);

// calls f_DllField_0003C018 and forwards its return value to f_DllField_00000240
//! DllField:0x0003C008 f_DllField_0003C008
void f_DllField_0003C008(void* a0) {
    f_DllField_00000240(f_DllField_0003C018(a0));
}
