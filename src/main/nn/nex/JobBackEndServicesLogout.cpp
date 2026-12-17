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
class JobBackEndServicesLogout : public ::nn::nex::StepSequenceJob {
public:
    u8 pad_4[116];
    t_00205E28 m_78;  // a guess: its type from the destructor
    virtual ~JobBackEndServicesLogout();
};
//! 0x0028AAE8 _ZN2nn3nex24JobBackEndServicesLogoutD0Ev
JobBackEndServicesLogout::~JobBackEndServicesLogout() {
}
}
}
