// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"


namespace nn {
namespace pia {
namespace common {
class Thread {
public:
    virtual ~Thread();
};
}
}
}

namespace nn {
namespace pia {
namespace local {
class UdsEventThread : public ::nn::pia::common::Thread {
public:
    u8 pad_4[132];
    void* m_88;  // a guess: its type from the destructor
    virtual ~UdsEventThread();
};
//! 0x002BCA58 _ZN2nn3pia5local14UdsEventThreadD1Ev
UdsEventThread::~UdsEventThread() {
    m_88 = 0;
}
}
}
}
