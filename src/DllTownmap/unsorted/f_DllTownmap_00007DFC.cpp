#include "types.h"

void* f_DllTownmap_000051AC(void* a0);
void f_DllTownmap_000002E8(void* a0);

// calls f_DllTownmap_000051AC and forwards its return value to f_DllTownmap_000002E8
//! DllTownmap:0x00007DFC f_DllTownmap_00007DFC
void f_DllTownmap_00007DFC(void* a0) {
    f_DllTownmap_000002E8(f_DllTownmap_000051AC(a0));
}
