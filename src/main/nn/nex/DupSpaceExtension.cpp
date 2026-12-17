// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class DuplicationSpaceTable {  // a member's class, from its destructor's address
public:
    ~DuplicationSpaceTable();
};
}
}

namespace nn {
namespace nex {
class SystemComponent {
public:
    virtual ~SystemComponent();
};
}
}

namespace nn {
namespace nex {
class DupSpaceExtension : public ::nn::nex::SystemComponent {
public:
    u8 pad_4[36];
    ::nn::nex::DuplicationSpaceTable m_28;  // a guess: its type from the destructor
    virtual ~DupSpaceExtension();
};
//! 0x002546B4 _ZN2nn3nex17DupSpaceExtensionD1Ev
DupSpaceExtension::~DupSpaceExtension() {
}
}
}
