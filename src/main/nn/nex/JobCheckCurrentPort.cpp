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
class JobNATCheckBase : public ::nn::nex::RootObject {
public:
    virtual ~JobNATCheckBase();
};
}
}

namespace nn {
namespace nex {
class JobCheckCurrentPort : public ::nn::nex::JobNATCheckBase {
public:

    virtual ~JobCheckCurrentPort();
};
//! 0x00269E8C _ZN2nn3nex19JobCheckCurrentPortD0Ev
JobCheckCurrentPort::~JobCheckCurrentPort() {
}
}
}
