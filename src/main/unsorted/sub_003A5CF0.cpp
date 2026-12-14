#include "types.h"

void sub_004AA830(unsigned long long* out, unsigned long long* self, u32 arg);

// updates *self in place using the 8-byte result of sub_004AA830
//! 0x003A5CF0 sub_003A5CF0
void sub_003A5CF0(unsigned long long* self, u32 arg) {
    unsigned long long tmp;
    sub_004AA830(&tmp, self, arg);
    *self = tmp;
}
