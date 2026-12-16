// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_002C8A64 { ~t_002C8A64(); };  // a member type known by its destructor

namespace nn {
namespace boss {
class NsaList {
public:
    u8 pad_4[24];
    t_002C8A64 m_1C;  // a guess: its type from the destructor
    virtual ~NsaList();
};
//! 0x002CC44C _ZN2nn4boss7NsaListD1Ev
NsaList::~NsaList() {
}
}
}
