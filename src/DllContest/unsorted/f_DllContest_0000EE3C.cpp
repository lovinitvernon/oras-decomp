#include "types.h"

void* f_DllContest_0000EE4C(void* a0);
void f_DllContest_000001A0(void* a0);

// calls f_DllContest_0000EE4C and forwards its return value to f_DllContest_000001A0
//! DllContest:0x0000EE3C f_DllContest_0000EE3C
void f_DllContest_0000EE3C(void* a0) {
    f_DllContest_000001A0(f_DllContest_0000EE4C(a0));
}
