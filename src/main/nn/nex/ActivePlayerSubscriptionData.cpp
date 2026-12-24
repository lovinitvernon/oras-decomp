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
    virtual ~_DDL_SubscriptionData() {
    }
};
}
}

namespace nn {
namespace nex {
class SubscriptionData : public ::nn::nex::_DDL_SubscriptionData {
public:
    virtual ~SubscriptionData() {
    }
};
}
}

namespace nn {
namespace nex {
class _DDL_ActivePlayerSubscriptionData : public ::nn::nex::SubscriptionData {
public:
    virtual ~_DDL_ActivePlayerSubscriptionData() {
    }
};
}
}

namespace nn {
namespace nex {
class ActivePlayerSubscriptionData : public ::nn::nex::_DDL_ActivePlayerSubscriptionData {
public:
    virtual ~ActivePlayerSubscriptionData();
};
//! 0x002945DC _ZN2nn3nex28ActivePlayerSubscriptionDataD1Ev
ActivePlayerSubscriptionData::~ActivePlayerSubscriptionData() {
}
}
}
