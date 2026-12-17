// nn::nex::RootObject's class-level operator delete. In the game it is an inline function:
// 177 deleting destructors carry its body inlined, and this is its one out-of-line copy, which
// 455 others tail-call (docs/findings/nex-root-object-delete.md).

void sub_0030182C(void* block);  // a guess: the heap free NEX's blocks go to (the same body as ::operator delete)

namespace nn {
namespace nex {

// a guess at the layout: a NEX allocation carries 8 bytes before the object, the first word
// the function that frees the block (0: the heap)
struct Unk_BlockHeader {
    void (*free)(Unk_BlockHeader* block);
    unsigned int unk_4;
};

class RootObject {
public:
    static void operator delete(void* p);
};

//! 0x001609E0 _ZN2nn3nex10RootObjectdlEPv
void RootObject::operator delete(void* p) {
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

}  // namespace nex
}  // namespace nn
