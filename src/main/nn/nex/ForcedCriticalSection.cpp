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
class CriticalSection : public ::nn::nex::RootObject {
public:
    virtual ~CriticalSection();
};
}
}

namespace nn {
namespace nex {
class ForcedCriticalSection : public ::nn::nex::CriticalSection {
public:

    virtual ~ForcedCriticalSection();
};
//! 0x002734DC _ZN2nn3nex21ForcedCriticalSectionD0Ev
ForcedCriticalSection::~ForcedCriticalSection() {
}
}
}
