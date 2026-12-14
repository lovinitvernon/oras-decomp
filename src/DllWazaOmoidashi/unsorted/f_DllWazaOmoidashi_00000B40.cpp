#include "types.h"

void* f_DllWazaOmoidashi_00000B50(void* a0);
void f_DllWazaOmoidashi_00000208(void* a0);

// calls f_DllWazaOmoidashi_00000B50 and forwards its return value to f_DllWazaOmoidashi_00000208
//! DllWazaOmoidashi:0x00000B40 f_DllWazaOmoidashi_00000B40
void f_DllWazaOmoidashi_00000B40(void* a0) {
    f_DllWazaOmoidashi_00000208(f_DllWazaOmoidashi_00000B50(a0));
}
