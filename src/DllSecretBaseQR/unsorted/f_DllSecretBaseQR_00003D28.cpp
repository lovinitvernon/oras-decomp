#include "types.h"

void* f_DllSecretBaseQR_00003D38(void* a0);
void f_DllSecretBaseQR_00000190(void* a0);

// calls f_DllSecretBaseQR_00003D38 and forwards its return value to f_DllSecretBaseQR_00000190
//! DllSecretBaseQR:0x00003D28 f_DllSecretBaseQR_00003D28
void f_DllSecretBaseQR_00003D28(void* a0) {
    f_DllSecretBaseQR_00000190(f_DllSecretBaseQR_00003D38(a0));
}
