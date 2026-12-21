#include "types.h"

// Class names are the game's (RTTI); member names, types and signatures are guesses.
extern u32 sub_0014E380();
extern u32 sub_0010E080();
extern u32 sub_00117550(u32, u32);
extern u32 sub_004C80E0(u32, u32);
extern u32 sub_004C812C(u32, u32);
extern u32 sub_004C810C(u32, u32);

namespace app {
namespace tool {
class ButtonManager {
public:
    class IButtonCallback {
    public:
        virtual void IButtonCallback_vf0(u32 a1);
        virtual void IButtonCallback_vf1();
        virtual void IButtonCallback_vf2();
        virtual void IButtonCallback_vf3(u32 a1);
        virtual void IButtonCallback_vf4();
    };
};
}

namespace ui {

// an empty circular list: its end node points to itself
struct Unk_List33E184 {
    struct Node {
        Node* m_next;
        Node* m_prev;
    };
    u32 m_size;
    Node m_end;

    Unk_List33E184() : m_size(0) {
        m_end.m_next = &m_end;
        m_end.m_prev = &m_end;
    }
};

class UIResponder : public tool::ButtonManager::IButtonCallback {
public:
    UIResponder()
        : m_10(0), m_14(0), m_2C(0), m_2D(1), m_2E(0), m_2F(1), m_30(1), m_31(0) {
        sub_0014E380();
        m_18 = sub_0010E080();
        m_24 = sub_00117550(m_18, 1);
        m_1C = sub_004C80E0(m_18, 1);
        m_20 = sub_004C812C(m_18, 0);
        m_28 = sub_004C810C(m_18, 0);
    }
    virtual void IButtonCallback_vf0(u32 a1);
    virtual void IButtonCallback_vf1();
    virtual void IButtonCallback_vf2();
    virtual void IButtonCallback_vf3(u32 a1);
    virtual void IButtonCallback_vf4();
    virtual ~UIResponder();
    virtual bool vf7();

    Unk_List33E184 m_children;  // +0x04
    void* m_10;
    u32 m_14;
    u32 m_18;
    u32 m_1C;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u8 m_2C;
    u8 m_2D;
    u8 m_2E;
    u8 m_2F;
    u8 m_30;
    u8 m_31;
};

class UIView : public UIResponder {
public:
    UIView(u32 a1, u32 a2, u32 a3);
    virtual ~UIView();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1, u32 a2);

    UIView* m_view;             // +0x34
    u32 m_38;
    u32 m_3C;
    u32 m_40;
    Unk_List33E184 m_list;      // +0x44
    u32 m_50;
    u32 m_54;
    u32 m_58;
    u32 m_5C;
    u32 m_60;
    u8 m_64;
    u8 m_65;
    u8 m_66;
    u8 m_67;
    u8 m_68;
    u8 m_69;
    u8 m_6A;
    u8 m_6B;
    u8 m_6C;
    u32 m_70;
};

// set=fpreg: no floats here, but the whole function matches with it, and the same source
// differs with the default set (29 of 67 words). Decision 0010.
//! 0x0033E184 _ZN3app2ui6UIViewC1E set=fpreg
UIView::UIView(u32 a1, u32 a2, u32 a3)
    : m_38(0), m_3C(0), m_40(0), m_50(a2), m_54(a3), m_58(0), m_5C(0), m_60(0),
      m_64(0), m_65(0), m_66(0), m_67(0), m_68(1), m_69(0), m_6A(1), m_6B(1), m_6C(0),
      m_70(0x10000) {
    m_view = this;
}

} }
