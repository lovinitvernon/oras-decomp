// file: src/main/unsorted/sub_003B323C.cpp
//! 0x003B323C sub_003B323C
#include "types.h"
struct Unk_Owner {
    u32 unk_0[3];
    void* object;
};
extern "C" void sub_003B3244(void* object, u32 value);
extern "C" void sub_003B323C(Unk_Owner* owner, u32 value) {
    sub_003B3244(owner->object, value);
}
