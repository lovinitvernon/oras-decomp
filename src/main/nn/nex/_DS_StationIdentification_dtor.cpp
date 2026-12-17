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
class DataSet : public ::nn::nex::RootObject {
public:
    virtual ~DataSet() {}
};
}
}

namespace nn {
namespace nex {
class _DS_StationIdentification : public ::nn::nex::DataSet {
public:
    u8 pad_4[8];
    ::nn::nex::String m_C;  // a guess: its type from the destructor
    u8 pad_D[11];
    ::nn::nex::String m_18;  // a guess: its type from the destructor
    u8 pad_19[7];
    ::nn::nex::String m_20;  // a guess: its type from the destructor
    virtual ~_DS_StationIdentification();
};
//! 0x00290340 _ZN2nn3nex25_DS_StationIdentificationD0Ev
_DS_StationIdentification::~_DS_StationIdentification() {
}
}
}
