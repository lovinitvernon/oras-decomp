#include "types.h"

void sub_00410694(void* p);

// calls sub_00410694(p) and returns p
//! 0x004107C4 sub_004107C4
void* sub_004107C4(void* p) {
    sub_00410694(p);
    return p;
}
