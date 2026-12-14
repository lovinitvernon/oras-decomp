#include "types.h"

void* f_DllSkyTrip_0000BF68(void* a0);
void f_DllSkyTrip_000001D8(void* a0);

// calls f_DllSkyTrip_0000BF68 and forwards its return value to f_DllSkyTrip_000001D8
//! DllSkyTrip:0x0000BF58 f_DllSkyTrip_0000BF58
void f_DllSkyTrip_0000BF58(void* a0) {
    f_DllSkyTrip_000001D8(f_DllSkyTrip_0000BF68(a0));
}
