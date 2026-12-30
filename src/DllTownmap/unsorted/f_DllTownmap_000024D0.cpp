// file: src/main/unsorted/f_DllTownmap_000024D0.cpp
//! DllTownmap:0x000024D0 f_DllTownmap_000024D0
#include "types.h"
struct Inner { virtual void vf0(u32); virtual void vf1(u32); virtual void vf2(u32); virtual void vf3(u32); virtual void vf4(u32); virtual void vf5(u32); virtual void vf6(u32); };
struct Outer { u8 pad[0x9C]; Inner* m; };
extern "C" void f_DllTownmap_000024D0(Outer* self, u32 a1) { self->m->vf6(a1); }
