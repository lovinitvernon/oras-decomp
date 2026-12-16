// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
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
class JobProcessMessage : public ::nn::nex::Job {
public:
    u8 pad_4[60];
    Unk_Owned* m_40;  // a guess: its type from the destructor
    virtual ~JobProcessMessage();
};
//! 0x00257098 _ZN2nn3nex17JobProcessMessageD1Ev
JobProcessMessage::~JobProcessMessage() {
    delete m_40;
}
}
}
