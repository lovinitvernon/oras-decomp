// file: src/main/unsorted/sub_003A9F88.cpp
//! 0x003A9F88 sub_003A9F88
#include "types.h"
// DecrementAllocationCount. The count's purpose and the field names are guesses.
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);

namespace gfl { namespace heap {
class GflHeapBase {
public:
    virtual ~GflHeapBase();
    u32 unk_4;
    s32 count;
    u32 unk_C;
    u8 mutex[8];
    void sub_003A9F88();
};

void GflHeapBase::sub_003A9F88() {
    sub_00160294(mutex);
    --count;
    sub_0016035C(mutex);
}
}}
