// file: src/main/unsorted/sub_003A9AAC.cpp
//! 0x003A9AAC sub_003A9AAC
#include "types.h"
// GetAllocationSize. Header and field names are guesses.
struct AllocationHeader {
    u32 unk_0;
    u16 offset;
    u8 unk_6[0x1A];
};
extern "C" u32 sub_00170BF8(void* heap, const void* block);
namespace gfl { namespace heap {
class CTRExpHeap {
public:
    virtual ~CTRExpHeap();
    u8 unk_4[0x18];
    void* heap;
    u32 sub_003A9AAC(const u8* memory);
};

u32 CTRExpHeap::sub_003A9AAC(const u8* memory) {
    const AllocationHeader* header = reinterpret_cast<const AllocationHeader*>(memory) - 1;
    return sub_00170BF8(heap, memory - header->offset) - header->offset;
}
}}
