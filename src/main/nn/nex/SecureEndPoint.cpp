// Written from the destructor's teardown plan by scripts/strategies.py (family-destructor:member), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "Unk_DestructibleMember.h"

namespace nn {
namespace nex {
class EndPoint {
public:
    virtual ~EndPoint();
};
}
}

namespace nn {
namespace nex {
class SecureEndPoint : public ::nn::nex::EndPoint {
public:
    Unk_DestructibleMember m_member;  // a guess: a member with a destructor
    virtual ~SecureEndPoint();
};
//! 0x00233D30 _ZN2nn3nex14SecureEndPointD1Ev
SecureEndPoint::~SecureEndPoint() {}
}
}
