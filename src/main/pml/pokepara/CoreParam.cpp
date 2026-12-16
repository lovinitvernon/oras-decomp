// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace pml {
namespace pokepara {
class CoreParam {
public:
    u8* m_4;  // a guess: its type from the destructor
    u8* m_8;  // a guess: its type from the destructor
    Unk_Owned* m_C;  // a guess: its type from the destructor
    virtual ~CoreParam();
};
//! 0x003B5B38 _ZN3pml8pokepara9CoreParamD1Ev
//! 0x003B5ACC _ZN3pml8pokepara9CoreParamD0Ev
CoreParam::~CoreParam() {
    if (m_4) { delete m_4; m_4 = 0; }
    if (m_8) { delete m_8; m_8 = 0; }
    if (m_C) { delete m_C; m_C = 0; }
}
}
}
