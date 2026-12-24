// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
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
class _DDL_Gathering : public ::nn::nex::RootObject {
public:
    u8 pad_4[32];
    ::nn::nex::String m_24;  // a guess: its type from the destructor
    virtual ~_DDL_Gathering() {
    }
};
}
}

namespace nn {
namespace nex {
class Gathering : public ::nn::nex::_DDL_Gathering {
public:
    virtual ~Gathering();
};
//! 0x002B0268 _ZN2nn3nex9GatheringD1Ev
//! 0x002B0248 _ZN2nn3nex9GatheringD0Ev
Gathering::~Gathering() {
}
}
}
