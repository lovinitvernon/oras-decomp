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
class _DDL_DataStoreReqGetNotificationUrlInfo : public ::nn::nex::RootObject {
public:
    ::nn::nex::String m_4;  // a guess: its type from the destructor
    u8 pad_5[7];
    ::nn::nex::String m_C;  // a guess: its type from the destructor
    u8 pad_D[7];
    ::nn::nex::String m_14;  // a guess: its type from the destructor
    u8 pad_15[7];
    void* m_1C;  // a guess: its type from the destructor
    virtual ~_DDL_DataStoreReqGetNotificationUrlInfo();
};
//! 0x0029F504 _ZN2nn3nex39_DDL_DataStoreReqGetNotificationUrlInfoD1Ev
_DDL_DataStoreReqGetNotificationUrlInfo::~_DDL_DataStoreReqGetNotificationUrlInfo() {
    sub_00160F18(m_1C);
}
}
}
