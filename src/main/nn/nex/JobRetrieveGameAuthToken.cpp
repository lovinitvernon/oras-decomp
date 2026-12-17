// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class String {  // a member's class, from its destructor's address
public:
    ~String();
};
}
}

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
class JobRetrieveGameAuthToken : public ::nn::nex::StepSequenceJob {
public:
    u8 pad_4[108];
    ::nn::nex::String m_70;  // a guess: its type from the destructor
    virtual ~JobRetrieveGameAuthToken();
};
//! 0x0028C820 _ZN2nn3nex24JobRetrieveGameAuthTokenD0Ev
JobRetrieveGameAuthToken::~JobRetrieveGameAuthToken() {
}
}
}
