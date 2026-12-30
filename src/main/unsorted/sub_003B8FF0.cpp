// file: src/main/unsorted/sub_003B8FF0.cpp
//! 0x003B8FF0 sub_003B8FF0
#include "types.h"
struct Inner { virtual void vf0(); virtual void vf1(u8*, u32); };
extern "C" void sub_003B8FF0(void*, Inner* obj) { u8 b = 0; obj->vf1(&b, 1); }
