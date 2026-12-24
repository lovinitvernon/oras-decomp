// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void sub_00160F18(void*);  // a guess: frees what it is given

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
class Gathering : public ::nn::nex::RootObject {
public:
    virtual ~Gathering();
};
}
}

namespace nn {
namespace nex {
class _DDL_MatchmakeSession : public ::nn::nex::Gathering {
public:
    u8 pad_4[44];
    void* m_30;  // a guess: its type from the destructor
    u8 pad_34[16];
    void* m_44;  // a guess: its type from the destructor
    u8 pad_48[12];
    void* m_54;  // a guess: its type from the destructor
    virtual ~_DDL_MatchmakeSession() {
        sub_00160F18(m_54);
        sub_00160F18(m_44);
        sub_00160F18(m_30);
    }
};
}
}

namespace nn {
namespace nex {
class MatchmakeSession : public ::nn::nex::_DDL_MatchmakeSession {
public:
    virtual ~MatchmakeSession();
};
//! 0x0024D1C0 _ZN2nn3nex16MatchmakeSessionD0Ev
MatchmakeSession::~MatchmakeSession() {
}
}
}
