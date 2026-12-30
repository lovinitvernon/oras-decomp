// file: src/main/unsorted/sub_0052DCBC.cpp
#include "types.h"
#include "Unk_DestructibleMember.h"

// The deleting destructor of nn::nex::LiteByteStream<6>: its teardown plan is a single
// virtual destructor, then RootObject::operator delete (the block header is the game's).

namespace nn {
namespace nex {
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
template <int N>
class LiteByteStream : public ::nn::nex::RootObject {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~LiteByteStream();
};
//! 0x0052DCBC _ZN2nn3nex14LiteByteStreamILi6EED0Ev
template <>
LiteByteStream<6>::~LiteByteStream() {
}
}  // namespace nex
}  // namespace nn
