#include "types.h"

void* f_DllFieldEventSecretBaseMyBasePc_00000790(void* a0);
void f_DllFieldEventSecretBaseMyBasePc_00000188(void* a0);

// calls f_DllFieldEventSecretBaseMyBasePc_00000790 and forwards its return value to f_DllFieldEventSecretBaseMyBasePc_00000188
//! DllFieldEventSecretBaseMyBasePc:0x000067EC f_DllFieldEventSecretBaseMyBasePc_000067EC
void f_DllFieldEventSecretBaseMyBasePc_000067EC(void* a0) {
    f_DllFieldEventSecretBaseMyBasePc_00000188(f_DllFieldEventSecretBaseMyBasePc_00000790(a0));
}
