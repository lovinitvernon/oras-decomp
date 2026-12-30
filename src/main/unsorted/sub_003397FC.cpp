// file: src/main/unsorted/0x003397FC.cpp
//! 0x003397FC sub_003397FC
#include "types.h"
struct Unk { virtual u32 vf0(u32, u32); virtual u32 vf1(u32, u32); virtual u32 vf2(u32, u32); virtual u32 vf3(u32, u32); virtual u32 vf4(u32, u32); };
extern "C" u32 data_0061E0BC;
extern "C" void sub_003397FC(Unk* self, u32 a1) { data_0061E0BC = self->vf4(data_0061E0BC, a1); }
