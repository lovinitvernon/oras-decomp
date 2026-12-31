// file: src/main/unsorted/0x0034ADD4.cpp
//! 0x0034ADD4 _ZN3app4tool13AppMenuDrawerD1Ev
#include "types.h"
extern "C" void sub_00139404(u32, u32);
extern "C" void sub_00372174(u32, u32);
namespace app {
namespace tool {
class AppMenuDrawer {
public:
    u8 pad[0x1A4];
    u32 m_1A8;
    u32 m_1AC;
    u32 m_1B0;
    virtual ~AppMenuDrawer();
};
AppMenuDrawer::~AppMenuDrawer() {
    sub_00139404(m_1A8, m_1AC);
    sub_00372174(m_1A8, m_1B0);
}
}
}
