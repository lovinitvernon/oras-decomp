// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace pead {
class CriticalSection {  // a member's class, from its destructor's address
public:
    ~CriticalSection();
};
}

namespace pead {
class IDisposer {
public:
    virtual ~IDisposer();
};
}

namespace pead {
class Heap : public ::pead::IDisposer {
public:
    u8 pad_4[76];
    ::pead::CriticalSection m_50;  // a guess: its type from the destructor
    virtual ~Heap();
};
//! 0x003BB1D4 _ZN4pead4HeapD1Ev
Heap::~Heap() {
}
}
