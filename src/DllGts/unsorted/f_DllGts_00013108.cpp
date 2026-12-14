#include "types.h"

void* f_DllGts_00013118(void* a0);
void f_DllGts_000001EC(void* a0);

// calls f_DllGts_00013118 and forwards its return value to f_DllGts_000001EC
//! DllGts:0x00013108 f_DllGts_00013108
void f_DllGts_00013108(void* a0) {
    f_DllGts_000001EC(f_DllGts_00013118(a0));
}
