// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe-inline-base), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object
void sub_00139DA4(void*);  // a guess: frees what it is given

namespace xynet {
class XyNetInterface {
public:
    virtual ~XyNetInterface() {}
};
}

namespace netapp {
namespace ir {
class IrConnectOnly : public ::xynet::XyNetInterface {
public:
    u8 pad_4[8];
    void* m_C;  // a guess: its type from the destructor
    u8 pad_10[20];
    Unk_Owned* m_24;  // a guess: its type from the destructor
    virtual ~IrConnectOnly();
};
//! 0x0043A8FC _ZN6netapp2ir13IrConnectOnlyD1Ev
//! 0x0043A8A8 _ZN6netapp2ir13IrConnectOnlyD0Ev
IrConnectOnly::~IrConnectOnly() {
    if (m_C) { sub_00139DA4(m_C); m_C = 0; }
    if (m_24) { delete m_24; m_24 = 0; }
}
}
}
