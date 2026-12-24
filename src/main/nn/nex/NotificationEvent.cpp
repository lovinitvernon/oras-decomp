// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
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
class _DDL_NotificationEvent : public ::nn::nex::RootObject {
public:
    u8 pad_4[16];
    ::nn::nex::String m_14;  // a guess: its type from the destructor
    virtual ~_DDL_NotificationEvent() {
    }
};
}
}

namespace nn {
namespace nex {
class NotificationEvent : public ::nn::nex::_DDL_NotificationEvent {
public:
    virtual ~NotificationEvent();
};
//! 0x00257E14 _ZN2nn3nex17NotificationEventD1Ev
//! 0x00257DF4 _ZN2nn3nex17NotificationEventD0Ev
NotificationEvent::~NotificationEvent() {
}
}
}
