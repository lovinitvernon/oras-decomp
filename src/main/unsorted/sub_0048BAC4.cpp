#include "types.h"

void sub_0048DF30(void* p);

// calls sub_0048DF30(p) and returns p
//! 0x0048BAC4 sub_0048BAC4
void* sub_0048BAC4(void* p) {
    sub_0048DF30(p);
    return p;
}
