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
class SecureConnectionProtocolClient : public ::nn::nex::ClientProtocol {
public:

    virtual ~SecureConnectionProtocolClient();
};
//! 0x0029A3A4 _ZN2nn3nex30SecureConnectionProtocolClientD0Ev
SecureConnectionProtocolClient::~SecureConnectionProtocolClient() {
}
}
}
