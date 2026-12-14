#include "types.h"

void* f_DllHologramMail_00000590(void* a0);
void f_DllHologramMail_00000328(void* a0);

// calls f_DllHologramMail_00000590 and forwards its return value to f_DllHologramMail_00000328
//! DllHologramMail:0x00003B48 f_DllHologramMail_00003B48
void f_DllHologramMail_00003B48(void* a0) {
    f_DllHologramMail_00000328(f_DllHologramMail_00000590(a0));
}
