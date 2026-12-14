#include "types.h"

void sub_00202AB0(void* p);

// calls sub_00202AB0(p) and returns p
//! 0x00202A18 sub_00202A18
void* sub_00202A18(void* p) {
    sub_00202AB0(p);
    return p;
}
