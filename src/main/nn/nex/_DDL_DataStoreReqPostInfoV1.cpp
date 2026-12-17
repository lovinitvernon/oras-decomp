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
struct t_002AD0D4 { ~t_002AD0D4(); };  // a member type known by its destructor
void sub_00160F18(void*);  // a guess: frees what it is given

namespace nn {
namespace nex {
class RootObject {
public:
    virtual ~RootObject() {}
};
}
}

namespace nn {
namespace nex {
class _DDL_DataStoreReqPostInfoV1 : public ::nn::nex::RootObject {
public:
    u8 pad_4[4];
    ::nn::nex::String m_8;  // a guess: its type from the destructor
    u8 pad_9[7];
    t_002AD0D4 m_10;  // a guess: its type from the destructor
    u8 pad_11[11];
    t_002AD0D4 m_1C;  // a guess: its type from the destructor
    u8 pad_1D[11];
    void* m_28;  // a guess: its type from the destructor
    virtual ~_DDL_DataStoreReqPostInfoV1();
};
//! 0x002944C4 _ZN2nn3nex27_DDL_DataStoreReqPostInfoV1D1Ev
_DDL_DataStoreReqPostInfoV1::~_DDL_DataStoreReqPostInfoV1() {
    sub_00160F18(m_28);
}
}
}
