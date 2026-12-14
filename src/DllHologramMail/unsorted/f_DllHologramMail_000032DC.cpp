#include "types.h"

void* f_DllHologramMail_00000478(void* a0);
void f_DllHologramMail_00000328(void* a0);

// calls f_DllHologramMail_00000478 and forwards its return value to f_DllHologramMail_00000328
//! DllHologramMail:0x000032DC f_DllHologramMail_000032DC
void f_DllHologramMail_000032DC(void* a0) {
    f_DllHologramMail_00000328(f_DllHologramMail_00000478(a0));
}
