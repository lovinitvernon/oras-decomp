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
class _DDL_DataStoreKeyValue : public ::nn::nex::RootObject {
public:
    ::nn::nex::String m_4;  // a guess: its type from the destructor
    u8 pad_5[7];
    ::nn::nex::String m_C;  // a guess: its type from the destructor
    virtual ~_DDL_DataStoreKeyValue() {
    }
};
}
}

namespace nn {
namespace nex {
class DataStoreKeyValue : public ::nn::nex::_DDL_DataStoreKeyValue {
public:
    virtual ~DataStoreKeyValue();
};
//! 0x00254160 _ZN2nn3nex17DataStoreKeyValueD1Ev
//! 0x00254138 _ZN2nn3nex17DataStoreKeyValueD0Ev
DataStoreKeyValue::~DataStoreKeyValue() {
}
}
}
