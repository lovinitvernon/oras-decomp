#include "types.h"

void* f_DllPssAssistPower_000003F8(void* a0);
void f_DllPssAssistPower_00000380(void* a0);

// calls f_DllPssAssistPower_000003F8 and forwards its return value to f_DllPssAssistPower_00000380
//! DllPssAssistPower:0x00000DD0 f_DllPssAssistPower_00000DD0
void f_DllPssAssistPower_00000DD0(void* a0) {
    f_DllPssAssistPower_00000380(f_DllPssAssistPower_000003F8(a0));
}
