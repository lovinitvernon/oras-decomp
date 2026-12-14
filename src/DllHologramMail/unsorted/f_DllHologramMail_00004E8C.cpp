#include "types.h"

void* f_DllHologramMail_00004E9C(void* a0);
void f_DllHologramMail_00000328(void* a0);

// calls f_DllHologramMail_00004E9C and forwards its return value to f_DllHologramMail_00000328
//! DllHologramMail:0x00004E8C f_DllHologramMail_00004E8C
void f_DllHologramMail_00004E8C(void* a0) {
    f_DllHologramMail_00000328(f_DllHologramMail_00004E9C(a0));
}
