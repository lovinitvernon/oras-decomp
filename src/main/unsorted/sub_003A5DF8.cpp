#include "types.h"

void sub_004AA7C4(unsigned long long* out, unsigned long long* self, u32 arg);

// updates *self in place using the 8-byte result of sub_004AA7C4
//! 0x003A5DF8 sub_003A5DF8
void sub_003A5DF8(unsigned long long* self, u32 arg) {
    unsigned long long tmp;
    sub_004AA7C4(&tmp, self, arg);
    *self = tmp;
}
