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
    virtual ~_DDL_DataStoreKeyValue();
};
//! 0x0027D72C _ZN2nn3nex22_DDL_DataStoreKeyValueD0Ev
_DDL_DataStoreKeyValue::~_DDL_DataStoreKeyValue() {
}
}
}
