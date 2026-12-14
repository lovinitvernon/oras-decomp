#include "types.h"

void sub_00165ED4(void* p);

// calls sub_00165ED4(p) and returns p
//! 0x00149BCC sub_00149BCC
void* sub_00149BCC(void* p) {
    sub_00165ED4(p);
    return p;
}
