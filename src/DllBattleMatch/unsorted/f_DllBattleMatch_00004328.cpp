// file: src/main/unsorted/sub_DllBattleMatch_00004328.cpp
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
    u8 pad_4[0x4];
};
} }
namespace netapp { namespace battle_match {
class BattleBoxView : public ::t_DllBattleMatch_00000354, public ::app::ui::UIInputListener {
public:
    virtual ~BattleBoxView();
    virtual void Vf13();
    ::Unk_Owned* m_8C;
};
//! DllBattleMatch:0x00004328 _ZN6netapp12battle_match13BattleBoxViewD0Ev set=fpreg
BattleBoxView::~BattleBoxView() {
    if (m_8C) {
        delete m_8C;
        m_8C = 0;
    }
    f_DllBattleMatch_00000344(this);
}
} }
