// file: src/main/unsorted/0020BA48.cpp
//! 0x0020BA48 _ZN2nn3nex11TimedSignalD0Ev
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
struct String { virtual ~String(); };


struct TimedSignal : RootObject {
    u8 pad[16];
    String value;
    virtual ~TimedSignal();
};
TimedSignal::~TimedSignal() {}
} }
