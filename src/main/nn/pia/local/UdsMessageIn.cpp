// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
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
    virtual ~VirtualMessageIn() {
    }
};
}
}

namespace nn {
namespace pia {
namespace local {
class UdsMessageIn : public ::nn::nex::VirtualMessageIn {
public:
    virtual ~UdsMessageIn();
};
//! 0x002BC8B8 _ZN2nn3pia5local12UdsMessageInD1Ev
//! 0x002BC898 _ZN2nn3pia5local12UdsMessageInD0Ev
UdsMessageIn::~UdsMessageIn() {
}
}
}
}
