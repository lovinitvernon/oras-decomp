#include "types.h"

void* f_DllUSGymElec_00000184(void* a0);
void f_DllUSGymElec_0000018C(void* a0);

// calls f_DllUSGymElec_00000184 and forwards its return value to f_DllUSGymElec_0000018C
//! DllUSGymElec:0x00000648 f_DllUSGymElec_00000648
void f_DllUSGymElec_00000648(void* a0) {
    f_DllUSGymElec_0000018C(f_DllUSGymElec_00000184(a0));
}
