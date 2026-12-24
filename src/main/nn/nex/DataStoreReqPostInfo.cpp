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
class _DDL_DataStoreReqPostInfo : public ::nn::nex::RootObject {
public:
    u8 pad_4[12];
    ::nn::nex::String m_10;  // a guess: its type from the destructor
    u8 pad_11[7];
    t_002AD0D4 m_18;  // a guess: its type from the destructor
    u8 pad_19[11];
    t_002AD0D4 m_24;  // a guess: its type from the destructor
    u8 pad_25[11];
    void* m_30;  // a guess: its type from the destructor
    virtual ~_DDL_DataStoreReqPostInfo() {
        sub_00160F18(m_30);
    }
};
}
}

namespace nn {
namespace nex {
class DataStoreReqPostInfo : public ::nn::nex::_DDL_DataStoreReqPostInfo {
public:
    virtual ~DataStoreReqPostInfo();
};
//! 0x0026E60C _ZN2nn3nex20DataStoreReqPostInfoD0Ev
DataStoreReqPostInfo::~DataStoreReqPostInfo() {
}
}
}
