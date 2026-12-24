// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class qBuffer {  // a member's class, from its destructor's address
public:
    ~qBuffer();
};
}
}

namespace nn {
namespace nex {
class RootObject {
public:
    static void operator delete(void* p);  // bound in symbols.txt
};
}
}

namespace nn {
namespace nex {
class _DDL_DataStoreReqGetAdditionalMeta : public ::nn::nex::RootObject {
public:
    u8 pad_4[8];
    ::nn::nex::qBuffer m_C;  // a guess: its type from the destructor
    virtual ~_DDL_DataStoreReqGetAdditionalMeta() {
    }
};
}
}

namespace nn {
namespace nex {
class DataStoreReqGetAdditionalMeta : public ::nn::nex::_DDL_DataStoreReqGetAdditionalMeta {
public:
    virtual ~DataStoreReqGetAdditionalMeta();
};
//! 0x002965B0 _ZN2nn3nex29DataStoreReqGetAdditionalMetaD1Ev
//! 0x00296590 _ZN2nn3nex29DataStoreReqGetAdditionalMetaD0Ev
DataStoreReqGetAdditionalMeta::~DataStoreReqGetAdditionalMeta() {
}
}
}
