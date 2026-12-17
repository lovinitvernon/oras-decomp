// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

namespace nn {
namespace nex {
class SelectionMaster {  // a member's class, from its destructor's address
public:
    ~SelectionMaster();
};
}
}
struct t_002B2AA8 { ~t_002B2AA8(); };  // a member type known by its destructor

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
class DOSelections : public ::nn::nex::RootObject {
public:
    ::nn::nex::SelectionMaster m_4;  // a guess: its type from the destructor
    u8 pad_5[67];
    ::nn::nex::SelectionMaster m_48;  // a guess: its type from the destructor
    u8 pad_49[67];
    ::nn::nex::SelectionMaster m_8C;  // a guess: its type from the destructor
    u8 pad_8D[67];
    t_002B2AA8 m_D0;  // a guess: its type from the destructor
    u8 pad_D1[39];
    t_002B2AA8 m_F8;  // a guess: its type from the destructor
    u8 pad_F9[39];
    t_002B2AA8 m_120;  // a guess: its type from the destructor
    virtual ~DOSelections();
};
//! 0x0020FEAC _ZN2nn3nex12DOSelectionsD0Ev
DOSelections::~DOSelections() {
}
}
}
