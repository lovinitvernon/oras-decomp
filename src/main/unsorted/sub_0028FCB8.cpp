// file: src/main/unsorted/sub_0028FCB8.cpp
//! 0x0028FCB8 sub_0028FCB8
#include "types.h"
struct Inner { virtual void vf0(u32); virtual void vf1(u32); virtual void vf2(u32); virtual void vf3(u32); virtual void vf4(u32); virtual void vf5(u32); virtual void vf6(u32); virtual void vf7(u32); virtual void vf8(u32); virtual void vf9(u32); virtual void vf10(u32); virtual void vf11(u32); virtual void vf12(u32); virtual void vf13(u32); virtual void vf14(u32); virtual void vf15(u32); virtual void vf16(u32); virtual void vf17(u32); virtual void vf18(u32); virtual void vf19(u32); virtual void vf20(u32); virtual void vf21(u32); virtual void vf22(u32); };
struct Outer { u8 pad[0x40]; Inner* m; };
extern "C" void sub_0028FCB8(Outer* self, u32 a1) { self->m->vf22(a1); }
