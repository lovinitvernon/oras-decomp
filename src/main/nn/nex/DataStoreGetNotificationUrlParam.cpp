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
class _DDL_DataStoreGetNotificationUrlParam : public ::nn::nex::RootObject {
public:
    ::nn::nex::String m_4;  // a guess: its type from the destructor
    virtual ~_DDL_DataStoreGetNotificationUrlParam() {
    }
};
}
}

namespace nn {
namespace nex {
class DataStoreGetNotificationUrlParam : public ::nn::nex::_DDL_DataStoreGetNotificationUrlParam {
public:
    virtual ~DataStoreGetNotificationUrlParam();
};
//! 0x0029C444 _ZN2nn3nex32DataStoreGetNotificationUrlParamD1Ev
//! 0x0029C424 _ZN2nn3nex32DataStoreGetNotificationUrlParamD0Ev
DataStoreGetNotificationUrlParam::~DataStoreGetNotificationUrlParam() {
}
}
}
