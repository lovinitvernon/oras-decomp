// Written from the destructor's teardown plan by scripts/strategies.py (inline-bases:plain), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace nn {
namespace nex {
class RootObject {
public:
    virtual ~RootObject() {}
};
}
}

namespace nn {
namespace nex {
class Log : public ::nn::nex::RootObject {
public:
    Unk_Owned* m_4;  // a guess: its type from the destructor
    Unk_Owned* m_8;  // a guess: its type from the destructor
    Unk_Owned* m_C;  // a guess: its type from the destructor
    virtual ~Log() {
        delete m_8;
        delete m_4;
        delete m_C;
    }
};
}
}

namespace nn {
namespace nex {
class TraceLog : public ::nn::nex::Log {
public:
    virtual ~TraceLog();
};
//! 0x002AF204 _ZN2nn3nex8TraceLogD1Ev
TraceLog::~TraceLog() {
}
}
}
