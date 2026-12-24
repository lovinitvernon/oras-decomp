// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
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
    virtual ~KeyedChecksumAlgorithm() {
    }
};
}
}

namespace nn {
namespace nex {
class HMACChecksum : public ::nn::nex::KeyedChecksumAlgorithm {
public:
    virtual ~HMACChecksum();
};
//! 0x00211C20 _ZN2nn3nex12HMACChecksumD1Ev
HMACChecksum::~HMACChecksum() {
}
}
}
