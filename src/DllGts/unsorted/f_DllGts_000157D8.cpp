#include "types.h"

void* f_DllGts_000157E8(void* a0);
void f_DllGts_000001EC(void* a0);

// calls f_DllGts_000157E8 and forwards its return value to f_DllGts_000001EC
//! DllGts:0x000157D8 f_DllGts_000157D8
void f_DllGts_000157D8(void* a0) {
    f_DllGts_000001EC(f_DllGts_000157E8(a0));
}
