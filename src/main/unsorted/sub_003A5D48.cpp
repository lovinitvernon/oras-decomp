#include "types.h"

void sub_004AA298(unsigned long long* out, unsigned long long* self, u32 arg);

// updates *self in place using the 8-byte result of sub_004AA298
//! 0x003A5D48 sub_003A5D48
void sub_003A5D48(unsigned long long* self, u32 arg) {
    unsigned long long tmp;
    sub_004AA298(&tmp, self, arg);
    *self = tmp;
}
