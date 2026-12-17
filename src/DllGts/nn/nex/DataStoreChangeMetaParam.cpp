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
class _DDL_DataStoreChangeMetaParam : public ::nn::nex::RootObject {
public:
    virtual ~_DDL_DataStoreChangeMetaParam();
};
}
}

namespace nn {
namespace nex {
class DataStoreChangeMetaParam : public ::nn::nex::_DDL_DataStoreChangeMetaParam {
public:

    virtual ~DataStoreChangeMetaParam();
};
//! DllGts:0x00000F4C _ZN2nn3nex24DataStoreChangeMetaParamD0Ev
DataStoreChangeMetaParam::~DataStoreChangeMetaParam() {
}
}
}
