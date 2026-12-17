// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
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
    virtual ~_DDL_DataStoreReqGetAdditionalMeta();
};
//! 0x0029ED90 _ZN2nn3nex34_DDL_DataStoreReqGetAdditionalMetaD0Ev
_DDL_DataStoreReqGetAdditionalMeta::~_DDL_DataStoreReqGetAdditionalMeta() {
}
}
}
