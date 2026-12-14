#include "types.h"

void* f_DllTownmap_00004F70(void* a0);
void f_DllTownmap_000002E8(void* a0);

// calls f_DllTownmap_00004F70 and forwards its return value to f_DllTownmap_000002E8
//! DllTownmap:0x000094B4 f_DllTownmap_000094B4
void f_DllTownmap_000094B4(void* a0) {
    f_DllTownmap_000002E8(f_DllTownmap_00004F70(a0));
}
