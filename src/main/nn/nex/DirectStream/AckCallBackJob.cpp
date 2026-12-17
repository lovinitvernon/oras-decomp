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
namespace DirectStream {
class AckCallBackJob : public ::nn::nex::Job {
public:

    virtual ~AckCallBackJob();
};
//! 0x002104AC _ZN2nn3nex12DirectStream14AckCallBackJobD0Ev
AckCallBackJob::~AckCallBackJob() {
}
}
}
}
