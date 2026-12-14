#include "types.h"

void sub_00204CF0(void* p);

// calls sub_00204CF0(p) and returns p
//! 0x00205894 sub_00205894
void* sub_00205894(void* p) {
    sub_00204CF0(p);
    return p;
}
