// file: src/main/unsorted/0x00207DEC.cpp
//! 0x00207DEC sub_00207DEC
#include "types.h"
struct Obj { u8 pad[0x80]; u32 m_80; };
struct Unk { virtual Obj* vf0(u32); virtual Obj* vf1(u32); virtual Obj* vf2(u32); virtual Obj* vf3(u32); virtual Obj* vf4(u32); virtual Obj* vf5(u32); virtual Obj* vf6(u32); virtual Obj* vf7(u32); virtual Obj* vf8(u32); virtual Obj* vf9(u32); virtual Obj* vf10(u32); virtual Obj* vf11(u32); virtual Obj* vf12(u32); virtual Obj* vf13(u32); virtual Obj* vf14(u32); virtual Obj* vf15(u32); virtual Obj* vf16(u32); virtual Obj* vf17(u32); virtual Obj* vf18(u32); };
extern "C" void sub_00207DEC(Unk* self, u32 a1) { Obj* o = self->vf18(a1); if (o) o->m_80++; }
