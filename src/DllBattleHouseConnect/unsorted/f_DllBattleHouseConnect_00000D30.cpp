// file: src/main/unsorted/f_DllBattleHouseConnect_00000D30.cpp
//! DllBattleHouseConnect:0x00000D30 f_DllBattleHouseConnect_00000D30
#include "types.h"
struct Inner { virtual void vf0(u32); virtual void vf1(u32); virtual void vf2(u32); virtual void vf3(u32); virtual void vf4(u32); };
struct Outer { u8 pad[0x5C]; Inner* m; };
extern "C" void f_DllBattleHouseConnect_00000D30(Outer* self, u32 a1) { self->m->vf4(a1); }
