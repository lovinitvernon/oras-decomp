// file: src/main/unsorted/002AF3EC.cpp
//! 0x002AF3EC _ZN2nn3nex8URLProbeD0Ev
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
struct StationURL { virtual ~StationURL(); };


struct URLProbe : RootObject {
    StationURL value;
    virtual ~URLProbe();
};
URLProbe::~URLProbe() {}
} }
