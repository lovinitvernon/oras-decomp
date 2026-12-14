#include "types.h"

void* f_DllHologramMail_000053A8(void* a0);
void f_DllHologramMail_00000328(void* a0);

// calls f_DllHologramMail_000053A8 and forwards its return value to f_DllHologramMail_00000328
//! DllHologramMail:0x00005398 f_DllHologramMail_00005398
void f_DllHologramMail_00005398(void* a0) {
    f_DllHologramMail_00000328(f_DllHologramMail_000053A8(a0));
}
