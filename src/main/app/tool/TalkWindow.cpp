// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace app {
namespace tool {
class TalkWindow {
public:
    u8 pad_4[24];
    Unk_Owned* m_1C;  // a guess: its type from the destructor
    virtual ~TalkWindow();
};
//! 0x00349000 _ZN3app4tool10TalkWindowD1Ev
TalkWindow::~TalkWindow() {
    if (m_1C) { delete m_1C; m_1C = 0; }
}
}
}
