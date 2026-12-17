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
class RatingProtocolClient : public ::nn::nex::ClientProtocol {
public:

    virtual ~RatingProtocolClient();
};
//! 0x002711FC _ZN2nn3nex20RatingProtocolClientD0Ev
RatingProtocolClient::~RatingProtocolClient() {
}
}
}
