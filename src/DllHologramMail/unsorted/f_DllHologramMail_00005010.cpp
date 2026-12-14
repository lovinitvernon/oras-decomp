#include "types.h"

void* f_DllHologramMail_000007A0(void* a0);
void f_DllHologramMail_00000328(void* a0);

// calls f_DllHologramMail_000007A0 and forwards its return value to f_DllHologramMail_00000328
//! DllHologramMail:0x00005010 f_DllHologramMail_00005010
void f_DllHologramMail_00005010(void* a0) {
    f_DllHologramMail_00000328(f_DllHologramMail_000007A0(a0));
}
