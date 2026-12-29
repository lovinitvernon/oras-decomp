// file: src/DllField/app/pss/pss_top_list/PssCommentWindow/f_DllField_0000A014.cpp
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
}
}
}
//! DllField:0x0000A014 _ZN3app3pss12pss_top_list16PssCommentWindowD0Ev set=fpreg
namespace app {
namespace pss {
namespace pss_top_list {
PssCommentWindow::~PssCommentWindow() {
    if (m_C) { delete m_C; m_C = 0; }
}
}
}
}
