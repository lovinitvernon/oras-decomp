#include "types.h"

void* f_DllContestResult_00001834(void* a0);
void f_DllContestResult_00000188(void* a0);

// calls f_DllContestResult_00001834 and forwards its return value to f_DllContestResult_00000188
//! DllContestResult:0x00001824 f_DllContestResult_00001824
void f_DllContestResult_00001824(void* a0) {
    f_DllContestResult_00000188(f_DllContestResult_00001834(a0));
}
