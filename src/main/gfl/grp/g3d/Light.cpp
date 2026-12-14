#include "types.h"

extern "C" void sub_0037DCE8(void* env);

namespace gfl {
namespace grp {
namespace g3d {

// Reversed from gfl::grp::g3d::Light (0x003878E0..0x00388278).
// Class, field, and method names are guesses; offsets are the game's.

struct LightEnv {
    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void OnNotify(); // +0x0C
};

struct Light {
    u8 m_pad0[0x90];
    LightEnv* m_env; // +0x90

    void NotifyEnv();
    void UpdateEnv();
};

//! 0x003878E0 _ZN3gfl3grp3g3d5Light9NotifyEnvEv
void Light::NotifyEnv() {
    if (m_env != 0) {
        m_env->OnNotify();
    }
}

//! 0x00388268 _ZN3gfl3grp3g3d5Light9UpdateEnvEv
void Light::UpdateEnv() {
    if (m_env != 0) {
        sub_0037DCE8(m_env);
    }
}

} // namespace g3d
} // namespace grp
} // namespace gfl
