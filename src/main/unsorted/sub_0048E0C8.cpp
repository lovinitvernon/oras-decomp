#include "types.h"

void sub_0048DF30(void* p);

// calls sub_0048DF30(p) and returns p
//! 0x0048E0C8 sub_0048E0C8
void* sub_0048E0C8(void* p) {
    sub_0048DF30(p);
    return p;
}
