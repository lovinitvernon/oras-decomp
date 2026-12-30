// file: src/main/unsorted/sub_00258238.cpp
#include "types.h"

// The destructors of nn::nex::PRUDPUserProtocol: the teardown plan is the base
// RefCountedObject's destructor (which stores its vtable and clears m_4), a member at +0xc,
// and the class's own vtable store. The deleting destructor uses RootObject::operator delete.

// Type, field and helper names are guesses; only the offsets are the game's.
struct Unk_Value { u32 value; Unk_Value() : value(0) { } };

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
class RefCountedObject : public ::nn::nex::RootObject {
public:
    Unk_Value m_value;
    virtual ~RefCountedObject();
};
RefCountedObject::~RefCountedObject() { m_value = Unk_Value(); }
class t_00238DD0 {
public:
    ~t_00238DD0();
};
class PRUDPUserProtocol : public ::nn::nex::RefCountedObject {
public:
    u8 pad_8[4];
    t_00238DD0 m_c;  // a guess: its type from the destructor
    virtual ~PRUDPUserProtocol();
};
//! 0x00258238 _ZN2nn3nex17PRUDPUserProtocolD1Ev
PRUDPUserProtocol::~PRUDPUserProtocol() {
}
}  // namespace nex
}  // namespace nn
