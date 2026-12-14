#include "types.h"

namespace gfl {
namespace grp {
namespace g3d {

// Reversed from gfl::grp::g3d::Scene (0x00393510..0x00394878).
// Class, field, and method names are guesses; offsets are the game's.

struct CameraExtra {
    u8 m_pad0[8];
    u8 m_flag08; // +0x08
};

struct SceneCameraNode {
    u8 m_pad0[0x260];
    CameraExtra* m_extra; // +0x260
};

struct SceneCallback {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void OnNotify(); // +0x0C
};

struct Scene {
    u8 m_pad4[0x88]; // +0x04..+0x8B (vptr at +0x00)
    SceneCallback* m_cb; // +0x8C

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
    virtual SceneCameraNode* GetCameraNode(); // +0x54

    void SetCameraFlag08(u8 flag);
    void NotifyCallback();
};

//! 0x00393510 _ZN3gfl3grp3g3d5Scene15SetCameraFlag08Eh
void Scene::SetCameraFlag08(u8 flag) {
    GetCameraNode()->m_extra->m_flag08 = flag;
}

//! 0x00394860 _ZN3gfl3grp3g3d5Scene14NotifyCallbackEv
void Scene::NotifyCallback() {
    if (m_cb != 0) {
        m_cb->OnNotify();
    }
}

} // namespace g3d
} // namespace grp
} // namespace gfl
