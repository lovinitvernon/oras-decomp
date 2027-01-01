// file: src/main/unsorted/sub_003B2A48.cpp
//! 0x003B2A48 sub_003B2A48
#include "types.h"
struct Unk_Owner {
    u32 unk_0[3];
    void* object;
};
extern "C" void sub_003B2A54(void* object, u8 value);
extern "C" void sub_003B2A48(Unk_Owner* owner, u32 value) {
    sub_003B2A54(owner->object, value);
}
