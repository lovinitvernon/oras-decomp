#include "types.h"

void* f_DllTrialDownload_00006C2C(void* a0);
void f_DllTrialDownload_00000188(void* a0);

// calls f_DllTrialDownload_00006C2C and forwards its return value to f_DllTrialDownload_00000188
//! DllTrialDownload:0x00006C1C f_DllTrialDownload_00006C1C
void f_DllTrialDownload_00006C1C(void* a0) {
    f_DllTrialDownload_00000188(f_DllTrialDownload_00006C2C(a0));
}
