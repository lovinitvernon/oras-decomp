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
class Selection : public ::nn::nex::RootObject {
public:
    virtual ~Selection();
};
}
}

namespace nn {
namespace nex {
class SelectionCache : public ::nn::nex::Selection {
public:

    virtual ~SelectionCache();
};
//! 0x00233D40 _ZN2nn3nex14SelectionCacheD0Ev
SelectionCache::~SelectionCache() {
}
}
}
