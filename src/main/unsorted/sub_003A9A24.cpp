// file: src/main/unsorted/sub_003A9A24.cpp
//! 0x003A9A24 _ZN3gfl4heap10CTRExpHeap7DestroyEv
#include "types.h"
// The heap implementation and field names are guesses.
extern "C" void sub_001608E0(void* heap);
namespace gfl { namespace heap {
struct HeapImpl {
    virtual void Destroy();
    u8 unk_4[0x5C];
    s32 id;
};
class CTRExpHeap {
public:
    virtual ~CTRExpHeap();
    u8 unk_4[0x18];
    HeapImpl* impl;
    void Destroy();
};

void CTRExpHeap::Destroy() {
    HeapImpl* current = impl;
    current->id = -1;
    sub_001608E0(current);
    impl->Destroy();
}
}}
