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
class Job : public ::nn::nex::RootObject {
public:
    virtual ~Job();
};
}
}

namespace nn {
namespace nex {
class PeriodicJob : public ::nn::nex::Job {
public:
};
}
}

namespace nn {
namespace nex {
class JobSyncStationList : public ::nn::nex::PeriodicJob {
public:

    virtual ~JobSyncStationList();
};
//! 0x0025C9C4 _ZN2nn3nex18JobSyncStationListD0Ev
JobSyncStationList::~JobSyncStationList() {
}
}
}
