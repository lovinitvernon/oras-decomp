#include "types.h"

void* f_DllHologramMail_000047FC(void* a0);
void f_DllHologramMail_00000328(void* a0);

// calls f_DllHologramMail_000047FC and forwards its return value to f_DllHologramMail_00000328
//! DllHologramMail:0x000047EC f_DllHologramMail_000047EC
void f_DllHologramMail_000047EC(void* a0) {
    f_DllHologramMail_00000328(f_DllHologramMail_000047FC(a0));
}
