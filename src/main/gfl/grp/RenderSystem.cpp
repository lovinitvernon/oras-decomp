#include "types.h"

extern "C" void* sub_00376A70(void* obj);
extern "C" void* sub_003A8174(void* obj);
extern "C" void sub_002FFAAC(void* ptr);

namespace gfl {
namespace grp {

namespace g3d {

// Reversed from gfl::grp::g3d::{BloomFilter, RenderSystem} (0x00374310..0x0037858C).
// Class, field, and method names are guesses; offsets are the game's.

struct BloomFilter {
    u8 m_pad0[0x3C];
    void* m_target; // +0x3C

    bool SetTargetIfEmpty(void* target);
};

struct RenderCallback {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void OnNotify(); // +0x0C
};

struct RenderSystem {
    u8 m_pad4[0x88];            // +0x04..+0x8B (vptr is at +0x00)
    RenderCallback* m_callback; // +0x8C

    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void Slot18();
    virtual void Slot1C();
    virtual void Slot20();
    virtual void Slot24();
    virtual void Slot28();
    virtual void Slot2C();
    virtual void Slot30();
    virtual void Slot34();
    virtual void Slot38();
    virtual void Slot3C();
    virtual void Slot40();
    virtual void Slot44();
    virtual void Slot48();
    virtual void Slot4C();
    virtual void Slot50();
    virtual void Slot54();
    virtual void Slot58();
    virtual void DrawDepth(u32 a, u32 b, u32 c, f32 d, f32 e); // +0x5C

    void DrawDefaultDepth(u32 a, u32 b);
    void NotifyCallback();
};

//! 0x00374310 _ZN3gfl3grp3g3d11BloomFilter16SetTargetIfEmptyEPv
bool BloomFilter::SetTargetIfEmpty(void* target) {
    bool ret = false;
    if (m_target == 0) {
        m_target = target;
        ret = true;
    }
    return ret;
}

//! 0x00376A60 _ZN3gfl3grp3g3d18DeleteRenderSystemEPv
void DeleteRenderSystem(void* obj) {
    sub_002FFAAC(sub_00376A70(obj));
}

//! 0x00377E34 _ZN3gfl3grp3g3d12RenderSystem16DrawDefaultDepthEjj
void RenderSystem::DrawDefaultDepth(u32 a, u32 b) {
    DrawDepth(a, b, 0, 5.1f, 0.0f);
}

//! 0x00378570 _ZN3gfl3grp3g3d12RenderSystem14NotifyCallbackEv
void RenderSystem::NotifyCallback() {
    if (m_callback != 0) {
        m_callback->OnNotify();
    }
}

} // namespace g3d

//! 0x003A4CA8 _ZN3gfl3grp14DeleteViewportEPv
void DeleteViewport(void* obj) {
    sub_002FFAAC(sub_003A8174(obj));
}

} // namespace grp
} // namespace gfl
