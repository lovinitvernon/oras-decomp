// file: src/main/unsorted/002696EC.cpp
//! 0x002696EC _ZN2nn3nex19EncryptionAlgorithmD0Ev
#include "types.h"
// Class relationships from RTTI. Inferred fields and allocation header as in PeriodicJob.
extern "C" void sub_0030182C(void*);
namespace nn { namespace nex {
struct BlockHeader {
    void (*release)(BlockHeader*);
    unsigned size;
};
struct RootObject {
    virtual ~RootObject() {}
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
struct Key { virtual ~Key(); };
struct PluginObject : RootObject { u32 unknown; };

struct EncryptionAlgorithm : PluginObject {
    Key value;
    virtual ~EncryptionAlgorithm();
};
EncryptionAlgorithm::~EncryptionAlgorithm() {}
} }
