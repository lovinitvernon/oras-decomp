// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class Key {  // a member's class, from its destructor's address
public:
    ~Key();
};
}
}

namespace nn {
namespace nex {
class ChecksumAlgorithm {
public:
    virtual ~ChecksumAlgorithm() {}
};
}
}

namespace nn {
namespace nex {
class KeyedChecksumAlgorithm : public ::nn::nex::ChecksumAlgorithm {
public:
    u8 pad_4[8];
    ::nn::nex::Key m_C;  // a guess: its type from the destructor
    virtual ~KeyedChecksumAlgorithm();
};
//! 0x0027C9E0 _ZN2nn3nex22KeyedChecksumAlgorithmD1Ev
KeyedChecksumAlgorithm::~KeyedChecksumAlgorithm() {
}
}
}
