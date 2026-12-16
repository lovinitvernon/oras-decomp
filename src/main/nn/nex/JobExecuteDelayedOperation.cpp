// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace nn {
namespace nex {
class Job {
public:
    virtual ~Job();
};
}
}

namespace nn {
namespace nex {
class JobExecuteDelayedOperation : public ::nn::nex::Job {
public:
    u8 pad_4[56];
    Unk_Owned* m_3C;  // a guess: its type from the destructor
    virtual ~JobExecuteDelayedOperation();
};
//! 0x00290DD8 _ZN2nn3nex26JobExecuteDelayedOperationD1Ev
JobExecuteDelayedOperation::~JobExecuteDelayedOperation() {
    if (m_3C) { delete m_3C; m_3C = 0; }
}
}
}
