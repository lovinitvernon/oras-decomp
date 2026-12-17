// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class Buffer {  // a member's class, from its destructor's address
public:
    ~Buffer();
};
}
}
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
class RootObject {
public:
    static void operator delete(void* p);  // bound in symbols.txt
};
}
}

namespace nn {
namespace nex {
class RefCountedObject : public ::nn::nex::RootObject {
public:
    virtual ~RefCountedObject();
};
}
}

namespace nn {
namespace nex {
class Ticket : public ::nn::nex::RefCountedObject {
public:
    u8 pad_4[8];
    ::nn::nex::Buffer m_C;  // a guess: its type from the destructor
    u8 pad_D[39];
    ::nn::nex::Key m_34;  // a guess: its type from the destructor
    virtual ~Ticket();
};
//! 0x002A4714 _ZN2nn3nex6TicketD0Ev
Ticket::~Ticket() {
}
}
}
