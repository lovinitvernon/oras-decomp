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
class Buffer : public ::nn::nex::RootObject {
public:
    virtual ~Buffer();
};
}
}

namespace nn {
namespace nex {
class PacketBuffer : public ::nn::nex::Buffer {
public:

    virtual ~PacketBuffer();
};
//! 0x00212130 _ZN2nn3nex12PacketBufferD0Ev
PacketBuffer::~PacketBuffer() {
}
}
}
