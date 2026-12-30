// file: src/main/unsorted/sub_00214248.cpp
// Layout, field names and signatures are guesses.
//! 0x00214248 _ZN2nn3nex12RelayMessageD0Ev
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

struct RelayMessage : RootObject {
    virtual ~RelayMessage();
    Unk_DestructibleMember state;
};

RelayMessage::~RelayMessage() {}
} }

