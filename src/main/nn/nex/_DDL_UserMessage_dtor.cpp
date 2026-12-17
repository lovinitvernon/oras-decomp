// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class String {  // a member's class, from its destructor's address
public:
    ~String();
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
class Data : public ::nn::nex::RootObject {
public:
    virtual ~Data() {}
};
}
}

namespace nn {
namespace nex {
class _DDL_UserMessage : public ::nn::nex::Data {
public:
    u8 pad_4[36];
    ::nn::nex::String m_28;  // a guess: its type from the destructor
    u8 pad_29[7];
    ::nn::nex::String m_30;  // a guess: its type from the destructor
    virtual ~_DDL_UserMessage();
};
//! 0x00250D20 _ZN2nn3nex16_DDL_UserMessageD0Ev
_DDL_UserMessage::~_DDL_UserMessage() {
}
}
}
