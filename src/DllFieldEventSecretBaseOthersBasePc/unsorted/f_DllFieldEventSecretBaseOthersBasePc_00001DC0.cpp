#include "types.h"

void* f_DllFieldEventSecretBaseOthersBasePc_00000370(void* a0);
void f_DllFieldEventSecretBaseOthersBasePc_00000188(void* a0);

// calls f_DllFieldEventSecretBaseOthersBasePc_00000370 and forwards its return value to f_DllFieldEventSecretBaseOthersBasePc_00000188
//! DllFieldEventSecretBaseOthersBasePc:0x00001DC0 f_DllFieldEventSecretBaseOthersBasePc_00001DC0
void f_DllFieldEventSecretBaseOthersBasePc_00001DC0(void* a0) {
    f_DllFieldEventSecretBaseOthersBasePc_00000188(f_DllFieldEventSecretBaseOthersBasePc_00000370(a0));
}
