// file: src/main/unsorted/v3muse_W2_113970.cpp
#include "types.h"

//! 0x00113970 sub_00113970
extern "C" void sub_00160294(void* lock);
extern "C" void sub_0016035C(void* lock);
struct Unk_Owner {
    u8 pad_0[0x34];
    u32 lock[3];
    u8 pad_40[6];
    s8 value;
};
extern "C" s32 sub_00113970(Unk_Owner* me) {
    void* lock = me->lock;
    sub_00160294(lock);
    s8 result = me->value;
    sub_0016035C(lock);
    return result;
}
