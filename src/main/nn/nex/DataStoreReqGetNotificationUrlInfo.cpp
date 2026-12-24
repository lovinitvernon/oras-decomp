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
class _DDL_DataStoreReqGetNotificationUrlInfo : public ::nn::nex::RootObject {
public:
    ::nn::nex::String m_4;  // a guess: its type from the destructor
    u8 pad_5[7];
    ::nn::nex::String m_C;  // a guess: its type from the destructor
    u8 pad_D[7];
    ::nn::nex::String m_14;  // a guess: its type from the destructor
    u8 pad_15[7];
    void* m_1C;  // a guess: its type from the destructor
    virtual ~_DDL_DataStoreReqGetNotificationUrlInfo() {
        sub_00160F18(m_1C);
    }
};
}
}

namespace nn {
namespace nex {
class DataStoreReqGetNotificationUrlInfo : public ::nn::nex::_DDL_DataStoreReqGetNotificationUrlInfo {
public:
    virtual ~DataStoreReqGetNotificationUrlInfo();
};
//! 0x0029EB08 _ZN2nn3nex34DataStoreReqGetNotificationUrlInfoD0Ev
DataStoreReqGetNotificationUrlInfo::~DataStoreReqGetNotificationUrlInfo() {
}
}
}
