// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct t_005755FC { ~t_005755FC(); };  // a member type known by its destructor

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
class _DDL_DataStoreGetSpecificMetaParam : public ::nn::nex::RootObject {
public:
    t_005755FC m_4;  // a guess: its type from the destructor
    virtual ~_DDL_DataStoreGetSpecificMetaParam() {
    }
};
}
}

namespace nn {
namespace nex {
class DataStoreGetSpecificMetaParam : public ::nn::nex::_DDL_DataStoreGetSpecificMetaParam {
public:
    virtual ~DataStoreGetSpecificMetaParam();
};
//! 0x00296540 _ZN2nn3nex29DataStoreGetSpecificMetaParamD1Ev
//! 0x00296520 _ZN2nn3nex29DataStoreGetSpecificMetaParamD0Ev
DataStoreGetSpecificMetaParam::~DataStoreGetSpecificMetaParam() {
}
}
}
