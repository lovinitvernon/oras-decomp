// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object

namespace app {
namespace pss {
namespace pss_top_list {
class PssCommentWindow {
public:
    u8 pad_4[8];
    Unk_Owned* m_C;  // a guess: its type from the destructor
    virtual ~PssCommentWindow();
};
//! DllField:0x0000A058 _ZN3app3pss12pss_top_list16PssCommentWindowD1Ev
PssCommentWindow::~PssCommentWindow() {
    if (m_C) { delete m_C; m_C = 0; }
}
}
}
}
