// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void sub_00160F18(void*);  // a guess: frees what it is given

namespace nn {
namespace nex {
class Gathering {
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
    virtual ~_DDL_MatchmakeSession();
};
//! 0x0027A170 _ZN2nn3nex21_DDL_MatchmakeSessionD1Ev
_DDL_MatchmakeSession::~_DDL_MatchmakeSession() {
    sub_00160F18(m_54);
    sub_00160F18(m_44);
    sub_00160F18(m_30);
}
}
}
