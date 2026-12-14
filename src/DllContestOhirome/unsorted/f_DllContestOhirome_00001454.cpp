#include "types.h"

void* f_DllContestOhirome_00001464(void* a0);
void f_DllContestOhirome_00000188(void* a0);

// calls f_DllContestOhirome_00001464 and forwards its return value to f_DllContestOhirome_00000188
//! DllContestOhirome:0x00001454 f_DllContestOhirome_00001454
void f_DllContestOhirome_00001454(void* a0) {
    f_DllContestOhirome_00000188(f_DllContestOhirome_00001464(a0));
}
