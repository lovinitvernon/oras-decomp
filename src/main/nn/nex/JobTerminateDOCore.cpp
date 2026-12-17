// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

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
class JobTerminateDOCore : public ::nn::nex::StepSequenceJob {
public:
    u8 pad_4[112];
    Unk_Owned* m_74;  // a guess: its type from the destructor
    virtual ~JobTerminateDOCore();
};
//! 0x0025E980 _ZN2nn3nex18JobTerminateDOCoreD1Ev
JobTerminateDOCore::~JobTerminateDOCore() {
    if (m_74) { delete m_74; m_74 = 0; }
}
}
}
