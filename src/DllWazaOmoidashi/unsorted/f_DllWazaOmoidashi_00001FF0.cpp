#include "types.h"

void* f_DllWazaOmoidashi_00002E24(void* a0);
void f_DllWazaOmoidashi_00000208(void* a0);

// calls f_DllWazaOmoidashi_00002E24 and forwards its return value to f_DllWazaOmoidashi_00000208
//! DllWazaOmoidashi:0x00001FF0 f_DllWazaOmoidashi_00001FF0
void f_DllWazaOmoidashi_00001FF0(void* a0) {
    f_DllWazaOmoidashi_00000208(f_DllWazaOmoidashi_00002E24(a0));
}
