#include "types.h"

void sub_004AA168(unsigned long long* out, unsigned long long* self, u32 arg);

// updates *self in place using the 8-byte result of sub_004AA168
//! 0x003A5D1C sub_003A5D1C
void sub_003A5D1C(unsigned long long* self, u32 arg) {
    unsigned long long tmp;
    sub_004AA168(&tmp, self, arg);
    *self = tmp;
}
