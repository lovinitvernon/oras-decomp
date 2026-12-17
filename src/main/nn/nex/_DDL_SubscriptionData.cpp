// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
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
class Data {
public:
    virtual ~Data();
};
}
}

namespace nn {
namespace nex {
class _DDL_SubscriptionData : public ::nn::nex::Data {
public:
    u8 pad_4[4];
    ::nn::nex::qBuffer m_8;  // a guess: its type from the destructor
    virtual ~_DDL_SubscriptionData();
};
//! 0x0027A2BC _ZN2nn3nex21_DDL_SubscriptionDataD1Ev
_DDL_SubscriptionData::~_DDL_SubscriptionData() {
}
}
}
