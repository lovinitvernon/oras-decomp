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
class _DDL_PersistentGathering : public ::nn::nex::RootObject {
public:
    virtual ~_DDL_PersistentGathering();
};
}
}

namespace nn {
namespace nex {
class PersistentGathering : public ::nn::nex::_DDL_PersistentGathering {
public:

    virtual ~PersistentGathering();
};
//! 0x0026CDE4 _ZN2nn3nex19PersistentGatheringD0Ev
PersistentGathering::~PersistentGathering() {
}
}
}
