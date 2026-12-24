// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

void sub_00139DA4(void*);  // a guess: frees what it is given

namespace gfl {
namespace proc {
class BaseProcess {
public:
    u8 pad_4[16];
    void* m_14;  // a guess: its type from the destructor
    virtual ~BaseProcess() {
        if (m_14) { sub_00139DA4(m_14); m_14 = 0; }
    }
};
}
}

namespace gflnet {
class BaseProcess : public ::gfl::proc::BaseProcess {
public:
    virtual ~BaseProcess() {
    }
};
}

namespace gflnet {
class NetWirelessScanProc : public ::gflnet::BaseProcess {
public:
    virtual ~NetWirelessScanProc();
};
//! 0x004201FC _ZN6gflnet19NetWirelessScanProcD0Ev
NetWirelessScanProc::~NetWirelessScanProc() {
}
}
