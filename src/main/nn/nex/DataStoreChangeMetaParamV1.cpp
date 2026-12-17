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
class _DDL_DataStoreChangeMetaParamV1 : public ::nn::nex::RootObject {
public:
    virtual ~_DDL_DataStoreChangeMetaParamV1();
};
}
}

namespace nn {
namespace nex {
class DataStoreChangeMetaParamV1 : public ::nn::nex::_DDL_DataStoreChangeMetaParamV1 {
public:

    virtual ~DataStoreChangeMetaParamV1();
};
//! 0x0029039C _ZN2nn3nex26DataStoreChangeMetaParamV1D0Ev
DataStoreChangeMetaParamV1::~DataStoreChangeMetaParamV1() {
}
}
}
