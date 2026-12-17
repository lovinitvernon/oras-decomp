// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class Buffer {  // a member's class, from its destructor's address
public:
    ~Buffer();
};
}
}
namespace nn {
namespace nex {
class ProtocolCallContext {  // a member's class, from its destructor's address
public:
    ~ProtocolCallContext();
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
class JobTicketManagerAcquireTicket : public ::nn::nex::StepSequenceJob {
public:
    u8 pad_4[124];
    ::nn::nex::ProtocolCallContext m_80;  // a guess: its type from the destructor
    u8 pad_81[119];
    ::nn::nex::Buffer m_F8;  // a guess: its type from the destructor
    virtual ~JobTicketManagerAcquireTicket();
};
//! 0x002976E0 _ZN2nn3nex29JobTicketManagerAcquireTicketD0Ev
JobTicketManagerAcquireTicket::~JobTicketManagerAcquireTicket() {
}
}
}
