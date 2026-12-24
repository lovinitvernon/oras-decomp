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
struct t_002AD0D4 { ~t_002AD0D4(); };  // a member type known by its destructor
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
class _DDL_DataStoreReqGetInfo : public ::nn::nex::RootObject {
public:
    ::nn::nex::String m_4;  // a guess: its type from the destructor
    u8 pad_5[7];
    t_002AD0D4 m_C;  // a guess: its type from the destructor
    u8 pad_D[15];
    void* m_1C;  // a guess: its type from the destructor
    virtual ~_DDL_DataStoreReqGetInfo() {
        sub_00160F18(m_1C);
    }
};
}
}

namespace nn {
namespace nex {
class DataStoreReqGetInfo : public ::nn::nex::_DDL_DataStoreReqGetInfo {
public:
    virtual ~DataStoreReqGetInfo();
};
//! 0x00269568 _ZN2nn3nex19DataStoreReqGetInfoD0Ev
DataStoreReqGetInfo::~DataStoreReqGetInfo() {
}
}
}
