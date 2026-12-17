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
class _DDL_DataStoreReqGetInfo : public ::nn::nex::RootObject {
public:
    ::nn::nex::String m_4;  // a guess: its type from the destructor
    u8 pad_5[7];
    t_002AD0D4 m_C;  // a guess: its type from the destructor
    u8 pad_D[15];
    void* m_1C;  // a guess: its type from the destructor
    virtual ~_DDL_DataStoreReqGetInfo();
};
//! 0x0028DCD4 _ZN2nn3nex24_DDL_DataStoreReqGetInfoD1Ev
_DDL_DataStoreReqGetInfo::~_DDL_DataStoreReqGetInfo() {
    sub_00160F18(m_1C);
}
}
}
