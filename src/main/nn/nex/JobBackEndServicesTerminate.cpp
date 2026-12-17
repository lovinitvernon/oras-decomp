// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_00205E28 { ~t_00205E28(); };  // a member type known by its destructor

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
class StepSequenceJob : public ::nn::nex::RootObject {
public:
    virtual ~StepSequenceJob();
};
}
}

namespace nn {
namespace nex {
class JobBackEndServicesTerminate : public ::nn::nex::StepSequenceJob {
public:
    u8 pad_4[108];
    t_00205E28 m_70;  // a guess: its type from the destructor
    virtual ~JobBackEndServicesTerminate();
};
//! 0x0029405C _ZN2nn3nex27JobBackEndServicesTerminateD0Ev
JobBackEndServicesTerminate::~JobBackEndServicesTerminate() {
}
}
}
