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
class SystemComponent : public ::nn::nex::RootObject {
public:
    virtual ~SystemComponent();
};
}
}

namespace nn {
namespace nex {
class SessionClockExtension : public ::nn::nex::SystemComponent {
public:

    virtual ~SessionClockExtension();
};
//! 0x00278D0C _ZN2nn3nex21SessionClockExtensionD0Ev
SessionClockExtension::~SessionClockExtension() {
}
}
}
