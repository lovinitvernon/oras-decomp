// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"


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
class ClientProtocol : public ::nn::nex::RootObject {
public:
    virtual ~ClientProtocol();
};
}
}

namespace nn {
namespace nex {
class MessagingProtocolClient : public ::nn::nex::ClientProtocol {
public:

    virtual ~MessagingProtocolClient();
};
//! 0x00289A48 _ZN2nn3nex23MessagingProtocolClientD0Ev
MessagingProtocolClient::~MessagingProtocolClient() {
}
}
}
