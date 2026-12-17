// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace nn {
namespace nex {
class ConnectionOrientedStream {
public:
    virtual ~ConnectionOrientedStream();
};
}
}

namespace nn {
namespace nex {
class SecureStream : public ::nn::nex::ConnectionOrientedStream {
public:
    u8 pad_4[20];
    Unk_Owned* m_18;  // a guess: its type from the destructor
    Unk_Owned* m_1C;  // a guess: its type from the destructor
    virtual ~SecureStream();
};
//! 0x0021564C _ZN2nn3nex12SecureStreamD1Ev
SecureStream::~SecureStream() {
    delete m_1C;
    delete m_18;
}
}
}
