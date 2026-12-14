#include "types.h"

void* f_DllUSGymFire_000002A0(void* a0);
void f_DllUSGymFire_000002A8(void* a0);

// calls f_DllUSGymFire_000002A0 and forwards its return value to f_DllUSGymFire_000002A8
//! DllUSGymFire:0x0000106C f_DllUSGymFire_0000106C
void f_DllUSGymFire_0000106C(void* a0) {
    f_DllUSGymFire_000002A8(f_DllUSGymFire_000002A0(a0));
}
