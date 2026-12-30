// file: src/main/unsorted/sub_002AF154.cpp
#include "types.h"
#include "Unk_DestructibleMember.h"

// The deleting destructor of nn::nex::SpinTest: its teardown plan is a single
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
class SpinTest : public ::nn::nex::RootObject {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~SpinTest();
};
//! 0x002AF154 _ZN2nn3nex8SpinTestD0Ev
SpinTest::~SpinTest() {
}
}  // namespace nex
}  // namespace nn
