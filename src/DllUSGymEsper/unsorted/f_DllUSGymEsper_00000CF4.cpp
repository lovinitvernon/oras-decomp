#include "types.h"

void* f_DllUSGymEsper_00000290(void* a0);
void f_DllUSGymEsper_00000298(void* a0);

// calls f_DllUSGymEsper_00000290 and forwards its return value to f_DllUSGymEsper_00000298
//! DllUSGymEsper:0x00000CF4 f_DllUSGymEsper_00000CF4
void f_DllUSGymEsper_00000CF4(void* a0) {
    f_DllUSGymEsper_00000298(f_DllUSGymEsper_00000290(a0));
}
