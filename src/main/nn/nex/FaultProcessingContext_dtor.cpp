// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class RMCContext {  // a member's class, from its destructor's address
public:
    ~RMCContext();
};
}
}
namespace nn {
namespace nex {
class DORef {  // a member's class, from its destructor's address
public:
    ~DORef();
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
class FaultProcessingContext : public ::nn::nex::RootObject {
public:
    u8 pad_4[4];
    ::nn::nex::DORef m_8;  // a guess: its type from the destructor
    u8 pad_9[31];
    ::nn::nex::RMCContext m_28;  // a guess: its type from the destructor
    virtual ~FaultProcessingContext();
};
//! 0x0027B504 _ZN2nn3nex22FaultProcessingContextD0Ev
FaultProcessingContext::~FaultProcessingContext() {
}
}
}
