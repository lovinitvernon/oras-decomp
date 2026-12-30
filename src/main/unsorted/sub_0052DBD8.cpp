// file: src/main/unsorted/sub_0052DBD8.cpp
// Layout, field names and signatures are guesses.
//! 0x0052DBD8 _ZN2nn3nex14LiteByteStreamILi20EED0Ev
#include "Unk_DestructibleMember.h"
void sub_0030182C(void* block);

namespace nn { namespace nex {
struct BlockHeader {
    void (*release)(BlockHeader*);
    unsigned size;
};

struct RootObject {
    static void operator delete(void* p) {
        if (p) {
            BlockHeader* block = static_cast<BlockHeader*>(p) - 1;
            if (block->release)
                block->release(block);
            else
                sub_0030182C(block);
        }
    }
};

template<int Size> struct LiteByteStream : RootObject {
    virtual ~LiteByteStream();
    Unk_DestructibleMember state;
};

template<int Size> LiteByteStream<Size>::~LiteByteStream() {}
template LiteByteStream<20>::~LiteByteStream();
} }

