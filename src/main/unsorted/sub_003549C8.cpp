// file: src/main/unsorted/0x003549C8.cpp
//! 0x003549C8 _ZN3app4tool19KawaigariMenuDrawerD1Ev
#include "types.h"
extern "C" void sub_00139404(u32, u32);
extern "C" void sub_00372174(u32, u32);
namespace app {
namespace tool {
class KawaigariMenuDrawer {
public:
    u8 pad[0x1A4];
    u32 m_1A8;
    u32 m_1AC;
    u32 m_1B0;
    virtual ~KawaigariMenuDrawer();
};
KawaigariMenuDrawer::~KawaigariMenuDrawer() {
    sub_00139404(m_1A8, m_1AC);
    sub_00372174(m_1A8, m_1B0);
}
}
}
