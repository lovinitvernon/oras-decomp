// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class qBuffer {  // a member's class, from its destructor's address
public:
    ~qBuffer();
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
class _DDL_RatingSessionToken : public ::nn::nex::RootObject {
public:
    u8 pad_4[12];
    ::nn::nex::qBuffer m_10;  // a guess: its type from the destructor
    virtual ~_DDL_RatingSessionToken() {
    }
};
}
}

namespace nn {
namespace nex {
class RatingSessionToken : public ::nn::nex::_DDL_RatingSessionToken {
public:
    virtual ~RatingSessionToken();
};
//! 0x002643CC _ZN2nn3nex18RatingSessionTokenD1Ev
//! 0x002643AC _ZN2nn3nex18RatingSessionTokenD0Ev
RatingSessionToken::~RatingSessionToken() {
}
}
}
