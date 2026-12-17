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
class _DDL_RVConnectionData : public ::nn::nex::RootObject {
public:
    virtual ~_DDL_RVConnectionData();
};
}
}

namespace nn {
namespace nex {
class RVConnectionData : public ::nn::nex::_DDL_RVConnectionData {
public:

    virtual ~RVConnectionData();
};
//! 0x0024FAC8 _ZN2nn3nex16RVConnectionDataD0Ev
RVConnectionData::~RVConnectionData() {
}
}
}
