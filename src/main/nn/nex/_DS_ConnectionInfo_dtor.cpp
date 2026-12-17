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
class _DS_ConnectionInfo : public ::nn::nex::DataSet {
public:
    u8 pad_4[4];
    ::nn::nex::String m_8;  // a guess: its type from the destructor
    u8 pad_9[7];
    ::nn::nex::String m_10;  // a guess: its type from the destructor
    u8 pad_11[7];
    ::nn::nex::String m_18;  // a guess: its type from the destructor
    u8 pad_19[7];
    ::nn::nex::String m_20;  // a guess: its type from the destructor
    u8 pad_21[7];
    ::nn::nex::String m_28;  // a guess: its type from the destructor
    virtual ~_DS_ConnectionInfo();
};
//! 0x00265A34 _ZN2nn3nex18_DS_ConnectionInfoD0Ev
_DS_ConnectionInfo::~_DS_ConnectionInfo() {
}
}
}
