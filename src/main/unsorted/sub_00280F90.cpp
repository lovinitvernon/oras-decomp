// file: src/main/unsorted/sub_00280F90.cpp
//! 0x00280F90 sub_00280F90
#include "types.h"
// Linker-removed tail call with this-adjustment
extern "C" void sub_00280F98(void*);
extern "C" void sub_00280F90(u8* self) {
    sub_00280F98(self + 0x18);
}
