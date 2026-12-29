#include "types.h"

extern "C" void* sub_00323038(void* obj);
extern "C" void sub_002FFAAC(void* ptr);
extern "C" void sub_00166864(void* ptr);
extern "C" void sub_0050C0FC(void* shader, f32 x0, f32 y0, f32 x1, f32 y1);
extern "C" void sub_0050B95C(u32 mode, u32 count, u32 type, u32 indices);
extern "C" s32 sub_00177E80(const char* a, const char* b, u32 maxLen);
extern "C" void sub_00141FAC(void* obj, u32 val);

namespace nw {
namespace lyt {

// Reversed from nw::lyt::{TextBox, Material, TexCoordArray, Drawer} (0x00326EB8..0x0032A3C8).
// Field and method names follow NintendoWare Layout conventions; offsets are the game's.

struct ColorRgba {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
};

struct TextBoxPane {
    u8 m_pad0[0xD8];
    u32 m_textColorsU32[2]; // +0xD8

    void SetTextColor(u32 idx, const u32* color);
};

struct AnimLink {
    u8 m_pad0[0x0E];
    u8 m_disabled; // +0x0E
};

struct AnimTransform {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Unbind(void* target, u32 a); // +0x20
};

struct Material {
    u8 m_pad4[0x0C];       // vptr at +0x00
    ColorRgba m_colors[7]; // +0x10..+0x2B
    u32 m_texMapCap : 2;   // +0x2C bits 0..1
    u32 m_texSrtCap : 2;   // +0x2C bits 2..3
    u32 m_capRest : 28;
    u32 m_memNum;          // +0x30
    u8* m_mem;             // +0x34

    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void UnbindVirt(void* anim);         // +0x0C
    virtual void Slot10();
    virtual void Slot14();
    virtual AnimLink* FindAnimLink(void* anim);  // +0x18
    virtual AnimLink* FindAnimLink2(void* res);  // +0x1C

    void UnbindAnim(AnimTransform* anim);
    void SetColorElement(u32 idx, u8 val);
    void SetAnimationEnable(void* anim, bool enable);
    void SetAnimationEnableByRes(void* res, bool enable);
    void UnbindAllAnimation();
};

struct TexCoordArray {
    u8 m_cap;     // +0x00
    u8 m_num;     // +0x01
    u16 m_pad2;
    void* m_data; // +0x04

    void Free();
    void Reset();
};

struct Vec2f {
    f32 x;
    f32 y;
};

struct DrawerState {
    u8 m_pad0[0x1B4];
    void* m_shader; // +0x1B4
};

struct Drawer {
    u8 m_pad0[0x80];
    DrawerState* m_state; // +0x80
    u8 m_pad84[0x14C];
    void* m_slots1D0[4];  // +0x1D0

    void DrawQuad(const Vec2f* p1, const Vec2f* p2);
    void SetSlot1D0(u32 idx, u32 val);
};

//! 0x00326EB8 _ZN2nw3lyt11TextBoxPane12SetTextColorEjPKj
void TextBoxPane::SetTextColor(u32 idx, const u32* color) {
    m_textColorsU32[idx >> 1] = *color;
}

//! 0x003278F0 _ZN2nw3lyt14DeleteBoundingEPv
void DeleteBounding(void* obj) {
    sub_002FFAAC(sub_00323038(obj));
}

//! 0x00327C20 _ZN2nw3lyt8Material10UnbindAnimEPNS0_13AnimTransformE
void Material::UnbindAnim(AnimTransform* anim) {
    anim->Unbind(this, 0);
}

//! 0x00328FA4 _ZN2nw3lyt8Material15SetColorElementEjh
void Material::SetColorElement(u32 idx, u8 val) {
    if (idx < 0x1C) {
        u32 ci = idx >> 2;
        switch (idx & 3) {
        case 0:
            m_colors[ci].r = val;
            break;
        case 1:
            m_colors[ci].g = val;
            break;
        case 2:
            m_colors[ci].b = val;
            break;
        case 3:
            m_colors[ci].a = val;
            break;
        }
    }
}

//! 0x003290C4 _ZN2nw3lyt8Material18SetAnimationEnableEPvb
void Material::SetAnimationEnable(void* anim, bool enable) {
    AnimLink* link = FindAnimLink(anim);
    if (link != 0) {
        link->m_disabled = !enable;
    }
}

//! 0x003290E8 _ZN2nw3lyt8Material23SetAnimationEnableByResEPvb
void Material::SetAnimationEnableByRes(void* res, bool enable) {
    AnimLink* link = FindAnimLink2(res);
    if (link != 0) {
        link->m_disabled = !enable;
    }
}

//! 0x0032910C _ZN2nw3lyt8Material18UnbindAllAnimationEv
void Material::UnbindAllAnimation() {
    UnbindVirt(0);
}

//! 0x003299D8 _ZN2nw3lyt13TexCoordArray4FreeEv
void TexCoordArray::Free() {
    if (m_data != 0) {
        sub_00166864(m_data);
        m_data = 0;
        m_cap = 0;
        m_num = 0;
    }
}

//! 0x00329C48 _ZN2nw3lyt13TexCoordArray5ResetEv
void TexCoordArray::Reset() {
    m_cap = 0;
    m_num = 0;
    m_data = 0;
}

//! 0x00329E70 _ZN2nw3lyt6Drawer8DrawQuadEPKNS0_5Vec2fES4_
void Drawer::DrawQuad(const Vec2f* p1, const Vec2f* p2) {
    sub_0050C0FC(m_state->m_shader, p2->x, p2->y, p1->x, p1->y);
    sub_0050B95C(4, 6, 0x1403, 0);
}

//! 0x00329F7C _ZN2nw3lyt18EqualsMaterialNameEPKcS2_
bool EqualsMaterialName(const char* a, const char* b) {
    return sub_00177E80(a, b, 0x14) == 0;
}

//! 0x0032A3B8 _ZN2nw3lyt6Drawer10SetSlot1D0Ejj
void Drawer::SetSlot1D0(u32 idx, u32 val) {
    sub_00141FAC(m_slots1D0[idx], val);
}

} // namespace lyt
} // namespace nw
