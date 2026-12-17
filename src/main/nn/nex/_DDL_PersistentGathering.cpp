// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:plain), no AI;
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
class _DDL_PersistentGathering : public ::nn::nex::Gathering {
public:
    u8 pad_4[44];
    ::nn::nex::String m_30;  // a guess: its type from the destructor
    u8 pad_31[7];
    void* m_38;  // a guess: its type from the destructor
    u8 pad_3C[8];
    void* m_44;  // a guess: its type from the destructor
    virtual ~_DDL_PersistentGathering();
};
//! 0x0028E040 _ZN2nn3nex24_DDL_PersistentGatheringD1Ev
_DDL_PersistentGathering::~_DDL_PersistentGathering() {
    sub_00160F18(m_44);
    sub_00160F18(m_38);
}
}
}
