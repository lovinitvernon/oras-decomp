// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace gfl {
namespace base {
class Thread {
public:
    virtual ~Thread();
};
}
}

namespace gflnet {
namespace boss {
class BossFilelistDownloadThread : public ::gfl::base::Thread {
public:
    u8 pad_4[52];
    Unk_Owned* m_38;  // a guess: its type from the destructor
    virtual ~BossFilelistDownloadThread();
};
//! 0x0042F3F8 _ZN6gflnet4boss26BossFilelistDownloadThreadD1Ev
BossFilelistDownloadThread::~BossFilelistDownloadThread() {
    if (m_38) { delete m_38; m_38 = 0; }
}
}
}
