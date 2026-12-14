#include "types.h"

void* f_DllShinkaDemo_000017A0(void* a0);
void f_DllShinkaDemo_00000188(void* a0);

// calls f_DllShinkaDemo_000017A0 and forwards its return value to f_DllShinkaDemo_00000188
//! DllShinkaDemo:0x00001790 f_DllShinkaDemo_00001790
void f_DllShinkaDemo_00001790(void* a0) {
    f_DllShinkaDemo_00000188(f_DllShinkaDemo_000017A0(a0));
}
