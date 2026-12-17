// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"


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
class _DDL_DataStoreMetaInfo : public ::nn::nex::RootObject {
public:
    virtual ~_DDL_DataStoreMetaInfo();
};
}
}

namespace nn {
namespace nex {
class DataStoreMetaInfo : public ::nn::nex::_DDL_DataStoreMetaInfo {
public:

    virtual ~DataStoreMetaInfo();
};
//! DllGts:0x00000ECC _ZN2nn3nex17DataStoreMetaInfoD0Ev
DataStoreMetaInfo::~DataStoreMetaInfo() {
}
}
}
