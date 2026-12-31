// file: src/main/unsorted/_d0s_DllSangoZukan_0000B4DC.cpp
// file: src/main/unsorted/_ZN3app11sango_zukan17ZukanSearchThreadD0Ev__DllSangoZukan_0x0000B520.cpp
#include "gfl/math/TransVec.h"

// Destructors of two of the Pokedex's classes. The class names are the game's; the members and
// every other name are guesses.

extern "C" void f_DllSangoZukan_000001E8(void* p);

class t_DllSangoZukan_00000740 {  // gfl::base::Thread, known by its destructor
public:
    virtual ~t_DllSangoZukan_00000740();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 pad_4[0x78];
};

namespace app {
namespace ui {
class UIResponder {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~UIResponder();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    u8 pad_4[0x70];
};

class UIInputListener {
public:
    virtual void Input0();
    virtual void Input1();
    virtual void Input2();
    virtual void Input3();
    virtual void Input4();
    virtual void Input5();
    virtual void Input6();
    u8 pad_4[0xC];
};

class UITouchBarListener {
public:
    virtual void Bar0();
    virtual void Bar1();
    virtual void Bar2();
};
}  // namespace ui
}  // namespace app

// app::ui::UITouchBarView, known by its destructor
class t_DllSangoZukan_00000760 : public ::app::ui::UIResponder, public ::app::ui::UIInputListener {
public:
    virtual ~t_DllSangoZukan_00000760();
};

//! DllSangoZukan:0x0000B4DC _ZN3app11sango_zukan17ZukanSearchThreadD0Ev set=fpreg
namespace app {
namespace sango_zukan {
class ZukanSearchThread : public ::t_DllSangoZukan_00000740 {
public:
    virtual ~ZukanSearchThread();
    void* m_work;
};
ZukanSearchThread::~ZukanSearchThread() {
    if (m_work != 0) {
        f_DllSangoZukan_000001E8(m_work);
        m_work = 0;
    }
}
}  // namespace sango_zukan
}  // namespace app
