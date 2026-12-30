// file: src/main/unsorted/sub_00250630.cpp
#include "types.h"
#include "Unk_DestructibleMember.h"

// The deleting destructor of nn::nex::TransportAdapter: its teardown plan is a single
// virtual destructor, then RootObject::operator delete (the block header is the game's).

namespace nn {
namespace nex {
// a guess at the layout: a NEX allocation carries 8 bytes before the object, the first word
// the function that frees the block (0: the heap)
struct Unk_BlockHeader {
    void (*free)(Unk_BlockHeader* block);
    unsigned int unk_4;
};
void sub_0030182C(void* block);
class RootObject {
public:
    static void operator delete(void* p) {
        if (p == 0) {
            return;
        }
        Unk_BlockHeader* block = static_cast<Unk_BlockHeader*>(p) - 1;
        if (block->free != 0) {
            block->free(block);
        } else {
            sub_0030182C(block);
        }
    }
};
class TransportAdapter : public ::nn::nex::RootObject {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~TransportAdapter();
};
//! 0x00250630 _ZN2nn3nex16TransportAdapterD0Ev
TransportAdapter::~TransportAdapter() {
}
}  // namespace nex
}  // namespace nn
