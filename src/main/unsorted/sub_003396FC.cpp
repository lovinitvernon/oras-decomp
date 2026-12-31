// file: src/main/unsorted/0x003396FC.cpp
//! 0x003396FC sub_003396FC
#include "types.h"
struct Unk { virtual u32 vf0(u32, u32); virtual u32 vf1(u32, u32); virtual u32 vf2(u32, u32); virtual u32 vf3(u32, u32); virtual u32 vf4(u32, u32); virtual u32 vf5(u32, u32); virtual u32 vf6(u32, u32); };
extern "C" u32 data_0061E0BC;
extern "C" void sub_003396FC(Unk* self, u32 a1) { data_0061E0BC = self->vf6(data_0061E0BC, a1); }
