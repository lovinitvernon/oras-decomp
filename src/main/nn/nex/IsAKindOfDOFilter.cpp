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
class RefCountedObject : public ::nn::nex::RootObject {
public:
    virtual ~RefCountedObject();
};
}
}

namespace nn {
namespace nex {
class DOFilter : public ::nn::nex::RefCountedObject {
public:
};
}
}

namespace nn {
namespace nex {
class IsAKindOfDOFilter : public ::nn::nex::DOFilter {
public:

    virtual ~IsAKindOfDOFilter();
};
//! 0x002549AC _ZN2nn3nex17IsAKindOfDOFilterD0Ev
IsAKindOfDOFilter::~IsAKindOfDOFilter() {
}
}
}
