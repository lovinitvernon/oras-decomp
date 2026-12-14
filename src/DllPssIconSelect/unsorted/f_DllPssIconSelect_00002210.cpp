#include "types.h"

void* f_DllPssIconSelect_00002220(void* a0);
void f_DllPssIconSelect_000002F0(void* a0);

// calls f_DllPssIconSelect_00002220 and forwards its return value to f_DllPssIconSelect_000002F0
//! DllPssIconSelect:0x00002210 f_DllPssIconSelect_00002210
void f_DllPssIconSelect_00002210(void* a0) {
    f_DllPssIconSelect_000002F0(f_DllPssIconSelect_00002220(a0));
}
