#include "types.h"

// gfl::device::camera::CameraThread deleting destructor (slot 1)
extern void* sub_003AC52C(void* self);
extern void sub_002FFAAC(void* self);

//! code.bin:0x003AC51C sub_003AC51C
void sub_003AC51C(void* self) {
    sub_002FFAAC(sub_003AC52C(self));
}
