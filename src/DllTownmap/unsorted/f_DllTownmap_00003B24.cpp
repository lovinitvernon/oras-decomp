#include "types.h"

void* f_DllTownmap_00003B34(void* a0);
void f_DllTownmap_000002E8(void* a0);

// calls f_DllTownmap_00003B34 and forwards its return value to f_DllTownmap_000002E8
//! DllTownmap:0x00003B24 f_DllTownmap_00003B24
void f_DllTownmap_00003B24(void* a0) {
    f_DllTownmap_000002E8(f_DllTownmap_00003B34(a0));
}
