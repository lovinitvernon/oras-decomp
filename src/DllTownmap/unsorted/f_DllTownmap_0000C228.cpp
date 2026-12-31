// file: src/main/unsorted/_d0s_DllTownmap_0000C228.cpp
// file: src/main/unsorted/_ZN3app7townmap9ZukanViewD0Ev__DllTownmap_0x0000C294.cpp
#include "types.h"
// The class names are the game's; the fields and every other name are guesses.
extern "C" void f_DllTownmap_00000540(void*);
extern "C" void f_DllTownmap_00000678(void*);
class t_DllTownmap_000006C8 { public: ~t_DllTownmap_000006C8(); u32 unk_0; };
class t_DllTownmap_000006D0 { public: ~t_DllTownmap_000006D0(); u32 unk_0; };
struct Unk_Owned { virtual ~Unk_Owned(); };
class t_DllTownmap_00000550 {  // app::ui::UIView
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllTownmap_00000550();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x70];
};
class Unk_InputListener {  // app::ui::UIInputListener
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};
class Unk_PaneCallBack {  // app::tool::PaneList::CallBack
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
class Unk_NaviUtil {  // app::townmap::NaviUtil
public:
    virtual void vf0();
};
//! DllTownmap:0x0000C228 _ZN3app7townmap9ZukanViewD0Ev set=fpreg
namespace app {
namespace townmap {
class ZukanView : public t_DllTownmap_00000550, public Unk_InputListener {
public:
    virtual ~ZukanView();
    void EndList() { delete m_C8; }
    void EndPicture() { if (m_AC) { f_DllTownmap_00000678(m_AC); m_AC = 0; } }
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    u8 pad_78[0x34];
    void* m_AC;
    u8 pad_B0[0x18];
    Unk_Owned* m_C8;
};
ZukanView::~ZukanView() {
    EndList();
    EndPicture();
    f_DllTownmap_00000540(this);
}
}
}
