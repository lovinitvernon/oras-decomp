#include "Vec3.h"
#include "types.h"

extern "C" void* sub_00323038(void* obj);
extern "C" void* sub_00339844(void* obj);
extern "C" void* sub_0032594C(void* obj);
extern "C" void sub_002FFAAC(void* ptr);

namespace nw {
namespace lyt {

// Reversed from nw::lyt::{Pane, Layout, Window, Picture} (0x00322628..0x003269DC).
// Field and method names follow NintendoWare Layout conventions; offsets are the game's.

struct Pane {
    u8 m_pad4[0x24];  // vptr at +0x00
    Vec3 m_translate; // +0x28..+0x33
    u8 m_pad34[0x80];
    u8 m_alpha;       // +0xB4
    u8 m_padB5[2];
    u8 m_flag;        // +0xB7

    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void SetColorElementImpl(u32 idx, u8 val);                // +0x20
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void CalculateMtx(void* drawInfo);                        // +0x3C
    virtual void Slot40();
    virtual void BindAnimation(void* anim, bool bRecur, bool bDis);   // +0x44
    virtual void Slot48();
    virtual void UnbindAnimation(void* anim, bool bRecur);            // +0x4C
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void Slot5C();
    virtual void SetAnimationEnable(void* anim, bool en, bool bRec);  // +0x60
    virtual void Slot64();
    virtual void Draw(void* drawInfo);                                // +0x68

    void SetTranslate(const Vec3* v);
    void SetColorElement(u32 idx, u8 val);
    void UnbindAnimationOne(bool bRecur);
};

struct Vec2 {
    f32 x;
    f32 y;

    void SetZero();
};

struct Layout {
    u8 m_pad4[0x0C];  // vptr at +0x00
    Pane* m_rootPane; // +0x10

    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void UnbindAnimationVirt(void* anim); // +0x24

    void Draw(void* drawInfo);
    void BindAnimation(void* anim);
    void UnbindAnimation(void* anim);
    void SetAnimationEnable(void* anim, bool enable);
    void UnbindAllAnimation();
    void CalculateMtx(void* drawInfo);
};

struct WindowPane {
    u8 m_pad0[0x148];
    u32 m_vtxColors[4]; // +0x148

    void SetVertexColor(u32 idx, const u32* color);
};

struct PicturePane {
    u8 m_pad0[0x140];
    u32 m_vtxColors[4]; // +0x140

    void SetVertexColor(u32 idx, const u32* color);
};

//! 0x00322628 _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3
void Pane::SetTranslate(const Vec3* v) {
    m_translate = *v;
    m_flag &= 0xCF;
}

//! 0x003226DC _ZN2nw3lyt4Pane15SetColorElementEjh
void Pane::SetColorElement(u32 idx, u8 val) {
    if (idx == 0x10) {
        m_alpha = val;
        return;
    }
    SetColorElementImpl(idx, val);
}

//! 0x003229C4 _ZN2nw3lyt4Pane18UnbindAnimationOneEb
void Pane::UnbindAnimationOne(bool bRecur) {
    UnbindAnimation(0, bRecur);
}

//! 0x00323024 _ZN2nw3lyt14DeleteBoundingEPv
void DeleteBounding(void* obj) {
    sub_002FFAAC(sub_00323038(obj));
}

//! 0x00323114 _ZN2nw3lyt4Vec27SetZeroEv
void Vec2::SetZero() {
    x = 0.0f;
    y = 0.0f;
}

//! 0x00324E20 _ZN2nw3lyt12DeleteDrawerEPv
void DeleteDrawer(void* obj) {
    sub_002FFAAC(sub_00339844(obj));
}

//! 0x00324FF4 _ZN2nw3lyt6Layout4DrawEPv
void Layout::Draw(void* drawInfo) {
    if (m_rootPane != 0) {
        m_rootPane->Draw(drawInfo);
    }
}

//! 0x00325010 _ZN2nw3lyt6Layout13BindAnimationEPv
void Layout::BindAnimation(void* anim) {
    if (m_rootPane != 0) {
        m_rootPane->BindAnimation(anim, true, false);
    }
}

//! 0x00325034 _ZN2nw3lyt6Layout15UnbindAnimationEPv
void Layout::UnbindAnimation(void* anim) {
    if (m_rootPane != 0) {
        m_rootPane->UnbindAnimation(anim, true);
    }
}

//! 0x003253C8 _ZN2nw3lyt6Layout18SetAnimationEnableEPvb
void Layout::SetAnimationEnable(void* anim, bool enable) {
    if (m_rootPane != 0) {
        m_rootPane->SetAnimationEnable(anim, enable, true);
    }
}

//! 0x003253E8 _ZN2nw3lyt6Layout18UnbindAllAnimationEv
void Layout::UnbindAllAnimation() {
    UnbindAnimationVirt(0);
}

//! 0x00325920 _ZN2nw3lyt6Layout12CalculateMtxEPv
void Layout::CalculateMtx(void* drawInfo) {
    if (m_rootPane != 0) {
        m_rootPane->CalculateMtx(drawInfo);
    }
}

//! 0x0032593C _ZN2nw3lyt12DeleteLayoutEPv
void DeleteLayout(void* obj) {
    sub_002FFAAC(sub_0032594C(obj));
}

//! 0x00326140 _ZN2nw3lyt10WindowPane14SetVertexColorEjPKj
void WindowPane::SetVertexColor(u32 idx, const u32* color) {
    m_vtxColors[idx] = *color;
}

//! 0x003269D0 _ZN2nw3lyt11PicturePane14SetVertexColorEjPKj
void PicturePane::SetVertexColor(u32 idx, const u32* color) {
    m_vtxColors[idx] = *color;
}

} // namespace lyt
} // namespace nw
