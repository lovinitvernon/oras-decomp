#include "types.h"

// field::EventPssProclink deleting destructor (slot 1)
extern void* sub_003E4D1C(void* self);
extern void sub_002FFAAC(void* self);

//! code.bin:0x003E4D0C sub_003E4D0C
void sub_003E4D0C(void* self) {
    sub_002FFAAC(sub_003E4D1C(self));
}
