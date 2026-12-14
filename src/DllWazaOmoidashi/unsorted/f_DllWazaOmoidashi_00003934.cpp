#include "types.h"

void* f_DllWazaOmoidashi_00003944(void* a0);
void f_DllWazaOmoidashi_00000208(void* a0);

// calls f_DllWazaOmoidashi_00003944 and forwards its return value to f_DllWazaOmoidashi_00000208
//! DllWazaOmoidashi:0x00003934 f_DllWazaOmoidashi_00003934
void f_DllWazaOmoidashi_00003934(void* a0) {
    f_DllWazaOmoidashi_00000208(f_DllWazaOmoidashi_00003944(a0));
}
