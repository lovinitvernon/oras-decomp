// file: src/main/unsorted/sub_003A9E5C.cpp
//! 0x003A9E5C _ZN3gfl4heap11CTRUnitHeap7DestroyEv
#include "types.h"
// The heap implementation and field names are guesses.

namespace gfl { namespace heap {
struct HeapImpl {
    virtual void Destroy();
    u8 unk_4[0x20];
    void* buffer;
    u8 unk_28[0x10];
    s32 id;
};
class CTRUnitHeap {
public:
    virtual ~CTRUnitHeap();
    u8 unk_4[0x18];
    HeapImpl* impl;
    void Destroy();
};

void CTRUnitHeap::Destroy() {
    HeapImpl* current = impl;
    current->id = -1;
    if (current->buffer) {
        current->buffer = 0;
    }
    impl->Destroy();
}
}}
