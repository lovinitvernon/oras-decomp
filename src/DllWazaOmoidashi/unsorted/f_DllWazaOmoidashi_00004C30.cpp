#include "types.h"

void* f_DllWazaOmoidashi_00004C40(void* a0);
void f_DllWazaOmoidashi_00000208(void* a0);

// calls f_DllWazaOmoidashi_00004C40 and forwards its return value to f_DllWazaOmoidashi_00000208
//! DllWazaOmoidashi:0x00004C30 f_DllWazaOmoidashi_00004C30
void f_DllWazaOmoidashi_00004C30(void* a0) {
    f_DllWazaOmoidashi_00000208(f_DllWazaOmoidashi_00004C40(a0));
}
