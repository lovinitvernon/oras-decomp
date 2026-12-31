// file: src/main/unsorted/sub_002151A0.cpp
//! 0x002151A0 sub_002151A0
#include "types.h"
struct Inner { virtual void vf0(u32); virtual void vf1(u32); virtual void vf2(u32); virtual void vf3(u32); virtual void vf4(u32); virtual void vf5(u32); virtual void vf6(u32); virtual void vf7(u32); virtual void vf8(u32); virtual void vf9(u32); virtual void vf10(u32); virtual void vf11(u32); virtual void vf12(u32); virtual void vf13(u32); virtual void vf14(u32); virtual void vf15(u32); virtual void vf16(u32); virtual void vf17(u32); virtual void vf18(u32); };
struct Outer { u8 pad[0x14]; Inner* m; };
extern "C" void sub_002151A0(Outer* self, u32 a1) { self->m->vf18(a1); }
