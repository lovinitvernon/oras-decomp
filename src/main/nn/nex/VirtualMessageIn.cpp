// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class qBuffer {  // a member's class, from its destructor's address
public:
    ~qBuffer();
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
class VirtualMessageIn : public ::nn::nex::RootObject {
public:
    u8 pad_4[8];
    ::nn::nex::qBuffer m_C;  // a guess: its type from the destructor
    virtual ~VirtualMessageIn();
};
//! 0x00250988 _ZN2nn3nex16VirtualMessageInD0Ev
VirtualMessageIn::~VirtualMessageIn() {
}
}
}
