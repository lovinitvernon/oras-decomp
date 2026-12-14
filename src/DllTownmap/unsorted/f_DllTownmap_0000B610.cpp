#include "types.h"

void* f_DllTownmap_00004E2C(void* a0);
void f_DllTownmap_000002E8(void* a0);

// calls f_DllTownmap_00004E2C and forwards its return value to f_DllTownmap_000002E8
//! DllTownmap:0x0000B610 f_DllTownmap_0000B610
void f_DllTownmap_0000B610(void* a0) {
    f_DllTownmap_000002E8(f_DllTownmap_00004E2C(a0));
}
