#include "types.h"

void* f_DllBag_00000CC8(void* a0);
void f_DllBag_00000328(void* a0);

// calls f_DllBag_00000CC8 and forwards its return value to f_DllBag_00000328
//! DllBag:0x0001434C f_DllBag_0001434C
void f_DllBag_0001434C(void* a0) {
    f_DllBag_00000328(f_DllBag_00000CC8(a0));
}
