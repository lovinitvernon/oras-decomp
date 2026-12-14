#include "types.h"

void* f_DllSkyTrip_00008458(void* a0);
void f_DllSkyTrip_000001D8(void* a0);

// calls f_DllSkyTrip_00008458 and forwards its return value to f_DllSkyTrip_000001D8
//! DllSkyTrip:0x00008B48 f_DllSkyTrip_00008B48
void f_DllSkyTrip_00008B48(void* a0) {
    f_DllSkyTrip_000001D8(f_DllSkyTrip_00008458(a0));
}
