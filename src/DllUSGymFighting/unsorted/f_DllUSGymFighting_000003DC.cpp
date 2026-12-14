#include "types.h"

void* f_DllUSGymFighting_00000190(void* a0);
void f_DllUSGymFighting_00000198(void* a0);

// calls f_DllUSGymFighting_00000190 and forwards its return value to f_DllUSGymFighting_00000198
//! DllUSGymFighting:0x000003DC f_DllUSGymFighting_000003DC
void f_DllUSGymFighting_000003DC(void* a0) {
    f_DllUSGymFighting_00000198(f_DllUSGymFighting_00000190(a0));
}
