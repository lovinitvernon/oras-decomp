#include "types.h"

void* f_DllDendouPC_000005E0(void* a0);
void f_DllDendouPC_00000278(void* a0);

// calls f_DllDendouPC_000005E0 and forwards its return value to f_DllDendouPC_00000278
//! DllDendouPC:0x00002FC0 f_DllDendouPC_00002FC0
void f_DllDendouPC_00002FC0(void* a0) {
    f_DllDendouPC_00000278(f_DllDendouPC_000005E0(a0));
}
