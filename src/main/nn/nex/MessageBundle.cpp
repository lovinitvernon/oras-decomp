// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class Message {  // a member's class, from its destructor's address
public:
    ~Message();
};
}
}

namespace nn {
namespace nex {
class RootObject {
public:
    virtual ~RootObject() {}
};
}
}

namespace nn {
namespace nex {
class MessageBundle : public ::nn::nex::RootObject {
public:
    u8 pad_4[4];
    ::nn::nex::Message m_8;  // a guess: its type from the destructor
    virtual ~MessageBundle();
};
//! 0x0021AB20 _ZN2nn3nex13MessageBundleD1Ev
MessageBundle::~MessageBundle() {
}
}
}
