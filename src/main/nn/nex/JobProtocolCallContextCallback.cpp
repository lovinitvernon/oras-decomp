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
class JobCallContextCallback : public ::nn::nex::RootObject {
public:
    virtual ~JobCallContextCallback();
};
}
}

namespace nn {
namespace nex {
class JobProtocolCallContextCallback : public ::nn::nex::JobCallContextCallback {
public:

    virtual ~JobProtocolCallContextCallback();
};
//! 0x00299024 _ZN2nn3nex30JobProtocolCallContextCallbackD0Ev
JobProtocolCallContextCallback::~JobProtocolCallContextCallback() {
}
}
}
