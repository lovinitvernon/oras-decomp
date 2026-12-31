// file: src/main/unsorted/sub_003AF930.cpp
//! 0x003AF930 _ZN3gfl6motion10MotionBaseD0Ev set=fpreg
#include "types.h"
// The field names and allocation header are guesses.
struct BufferHeader {
    u32 size;
    u32 count;
};

namespace gfl { namespace motion {
class MotionBase {
public:
    virtual ~MotionBase();
    u8 unk_4[0xC];
    void* data;
    u8 unk_14[0x14];
    void* current;
    void* previous;
    u8 unk_30[0x10];
    void* tracks;
    void* keys;
};
MotionBase::~MotionBase() {
    if (tracks) {
        operator delete(static_cast<BufferHeader*>(tracks) - 1);
    }
    if (keys) {
        operator delete(static_cast<BufferHeader*>(keys) - 1);
    }
    operator delete(current);
    current = 0;
    operator delete(previous);
    previous = 0;
    operator delete(data);
}
}}
