#include "types.h"

void sub_004AA758(unsigned long long* out, unsigned long long* self, u32 arg);

// updates *self in place using the 8-byte result of sub_004AA758
//! 0x003A5DCC sub_003A5DCC
void sub_003A5DCC(unsigned long long* self, u32 arg) {
    unsigned long long tmp;
    sub_004AA758(&tmp, self, arg);
    *self = tmp;
}
