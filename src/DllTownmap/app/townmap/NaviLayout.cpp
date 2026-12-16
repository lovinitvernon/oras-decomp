// Written from the destructor's teardown plan by scripts/strategies.py (member-teardown:safe), no AI;
// checked in place by scripts/integrate.py. Fields and member types are guesses from the destructor.

#include "types.h"

struct Unk_Owned { virtual ~Unk_Owned(); };  // a guess: an owned polymorphic object
void f_DllTownmap_00000388(void*);  // a guess: frees what it is given
void f_DllTownmap_00000390(void*);  // a guess: frees what it is given
void f_DllTownmap_00000398(void*);  // a guess: frees what it is given
void f_DllTownmap_000003A0(void*);  // a guess: frees what it is given
void f_DllTownmap_000003A8(void*);  // a guess: frees what it is given

namespace app {
namespace townmap {
class NaviLayout {
public:
    u8 pad_4[8];
    Unk_Owned* m_C;  // a guess: its type from the destructor
    virtual ~NaviLayout();
};
//! DllTownmap:0x00001BAC _ZN3app7townmap10NaviLayoutD1Ev
NaviLayout::~NaviLayout() {
    f_DllTownmap_00000388(m_C);
    f_DllTownmap_00000390(m_C);
    f_DllTownmap_00000398(m_C);
    f_DllTownmap_000003A0(m_C);
    f_DllTownmap_000003A8(m_C);
    if (m_C) { delete m_C; m_C = 0; }
}
}
}
