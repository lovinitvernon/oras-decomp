// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class TimedSignal {  // a member's class, from its destructor's address
public:
    ~TimedSignal();
};
}
}

namespace nn {
namespace nex {
class StepSequenceJob {
public:
    virtual ~StepSequenceJob();
};
}
}

namespace nn {
namespace nex {
class JobTerminateFacade : public ::nn::nex::StepSequenceJob {
public:
    u8 pad_4[108];
    ::nn::nex::TimedSignal m_70;  // a guess: its type from the destructor
    virtual ~JobTerminateFacade();
};
//! 0x0025F670 _ZN2nn3nex18JobTerminateFacadeD1Ev
JobTerminateFacade::~JobTerminateFacade() {
}
}
}
