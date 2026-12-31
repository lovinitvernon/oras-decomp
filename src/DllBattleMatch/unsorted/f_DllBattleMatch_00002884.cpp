// file: src/main/unsorted/sub_DllBattleMatch_00002884.cpp
#include "types.h"
struct Unk_Owned { virtual ~Unk_Owned(); };
extern "C" void f_DllBattleMatch_00000344(void* object);
class t_DllBattleMatch_00000354 {
public:
    virtual void Vf0();
    virtual void Vf1();
    virtual void Vf2();
    virtual void Vf3();
    virtual void Vf4();
    virtual ~t_DllBattleMatch_00000354();
    virtual void Vf5();
    virtual void Vf6();
    virtual void Vf7();
    virtual void Vf8();
    virtual void Vf9();
    virtual void Vf10();
    virtual void Vf11();
    virtual void Vf12();
    u8 pad_4[0x80];
};
namespace app { namespace ui {
class UIInputListener {
public:
    virtual ~UIInputListener() {}
    u8 pad_4[0xc];
};
} }
namespace netapp { namespace battle_match {
class ResultView : public ::t_DllBattleMatch_00000354, public ::app::ui::UIInputListener {
public:
    virtual ~ResultView();
    virtual void Vf13();
    ::Unk_Owned* m_94;
};
//! DllBattleMatch:0x00002884 _ZN6netapp12battle_match10ResultViewD0Ev set=fpreg
ResultView::~ResultView() {
    if (m_94) {
        delete m_94;
        m_94 = 0;
    }
    f_DllBattleMatch_00000344(this);
}
} }
