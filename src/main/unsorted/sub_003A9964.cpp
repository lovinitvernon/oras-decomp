// file: src/main/unsorted/sub_003A9964.cpp
//! 0x003A9964 _ZN3gfl4heap10CTRExpHeap11AllocMemoryEji set=fpreg
#include "types.h"

// Lock, allocation options and field names are guesses.
struct HeapImpl {
    u8 unk_0[0x58];
    u32 lock[2];
};
extern "C" void sub_00160294(void* mutex);
extern "C" void sub_0016035C(void* mutex);
extern "C" void* sub_001709C4(HeapImpl*, u32 size, s32 alignment, u32 flags, const char* file, u32 line);

class Lock {
public:
    Lock(void* m) : mutex(m) { sub_00160294(mutex); }
    ~Lock() { sub_0016035C(mutex); }
    void* mutex;
};
static void* Allocate(HeapImpl* heap, u32 size, s32 alignment, u32 flags, const char* file, u32 line) {
    Lock guard(heap->lock);
    return sub_001709C4(heap, size, alignment, flags, file, line);
}
namespace gfl { namespace heap {
class CTRExpHeap {
public:
    virtual ~CTRExpHeap();
    u8 unk_4[0x18];
    HeapImpl* impl;
    void* AllocMemory(u32 size, s32 alignment);
};
void* CTRExpHeap::AllocMemory(u32 size, s32 alignment) {
    return Allocate(impl, size, alignment, 0, 0, 0);
}
}}
