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
class _DDL_DataStorePreparePostParam : public ::nn::nex::RootObject {
public:
    virtual ~_DDL_DataStorePreparePostParam();
};
}
}

namespace nn {
namespace nex {
class DataStorePreparePostParam : public ::nn::nex::_DDL_DataStorePreparePostParam {
public:

    virtual ~DataStorePreparePostParam();
};
//! DllBattleMatch:0x00000E50 _ZN2nn3nex25DataStorePreparePostParamD0Ev
DataStorePreparePostParam::~DataStorePreparePostParam() {
}
}
}
