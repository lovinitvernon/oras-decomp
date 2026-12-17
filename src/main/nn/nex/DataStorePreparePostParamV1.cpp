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
class _DDL_DataStorePreparePostParamV1 : public ::nn::nex::RootObject {
public:
    virtual ~_DDL_DataStorePreparePostParamV1();
};
}
}

namespace nn {
namespace nex {
class DataStorePreparePostParamV1 : public ::nn::nex::_DDL_DataStorePreparePostParamV1 {
public:

    virtual ~DataStorePreparePostParamV1();
};
//! 0x00293D7C _ZN2nn3nex27DataStorePreparePostParamV1D0Ev
DataStorePreparePostParamV1::~DataStorePreparePostParamV1() {
}
}
}
