#include "types.h"

void* f_DllHologramMail_00008E4C(void* a0);
void f_DllHologramMail_00000328(void* a0);

// calls f_DllHologramMail_00008E4C and forwards its return value to f_DllHologramMail_00000328
//! DllHologramMail:0x00008E3C f_DllHologramMail_00008E3C
void f_DllHologramMail_00008E3C(void* a0) {
    f_DllHologramMail_00000328(f_DllHologramMail_00008E4C(a0));
}
