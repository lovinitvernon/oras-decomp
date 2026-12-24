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
    virtual ~_DS_ConnectionInfo() {
    }
};
}
}

namespace nn {
namespace nex {
class ConnectionInfo : public ::nn::nex::_DS_ConnectionInfo {
public:
    virtual ~ConnectionInfo();
};
//! 0x00229C90 _ZN2nn3nex14ConnectionInfoD1Ev
//! 0x00229C50 _ZN2nn3nex14ConnectionInfoD0Ev
ConnectionInfo::~ConnectionInfo() {
}
}
}
