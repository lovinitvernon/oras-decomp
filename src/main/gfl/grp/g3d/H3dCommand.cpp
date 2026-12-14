#include "types.h"

namespace gfl {
namespace grp {
namespace g3d {

// Reversed from gfl::grp::g3d::H3dCommand (0x00372960..0x00372A80) and H3dResShader (0x00375A8C).
// Field and method names are guesses; offsets are the game's.

struct H3dCommandTarget {
    u32 m_00;
    u8 m_flags; // +0x04
};

struct H3dCommand {
    u32 m_cmd;                  // +0x04 (vptr at +0x00)
    u32 m_08;                   // +0x08
    H3dCommandTarget* m_target; // +0x0C

    virtual void Slot00();
    virtual void Slot04();
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void OnWriteCommand0(u32 a, u32 b, u32 cmd, u32 d); // +0x14
    virtual void OnWriteCommand1(u32 a, u32 b, u32 cmd, u32 d); // +0x18
    virtual void OnEndCommand();                                // +0x1C

    void WriteCommand0(u32 a, u32 b, u32 cmd, u32 d);
    void WriteCommand1(u32 a, u32 b, u32 cmd, u32 d);
    void EndCommand();
    void SetEnabled(bool enable);
};

struct H3dResShaderBase {
    u8 m_pad0[8];
    s32 m_08; // +0x08
    u32 m_0C; // +0x0C

    void Reset();
};

//! 0x00372994 _ZN3gfl3grp3g3d10H3dCommand13WriteCommand0Ejjjj
void H3dCommand::WriteCommand0(u32 a, u32 b, u32 cmd, u32 d) {
    m_cmd = cmd;
    OnWriteCommand0(a, b, cmd, d);
}

//! 0x003729B4 _ZN3gfl3grp3g3d10H3dCommand13WriteCommand1Ejjjj
void H3dCommand::WriteCommand1(u32 a, u32 b, u32 cmd, u32 d) {
    m_cmd = cmd;
    OnWriteCommand1(a, b, cmd, d);
}

//! 0x003729D4 _ZN3gfl3grp3g3d10H3dCommand10EndCommandEv
void H3dCommand::EndCommand() {
    OnEndCommand();
    m_cmd = 0;
}

//! 0x00372A5C _ZN3gfl3grp3g3d10H3dCommand10SetEnabledEb
void H3dCommand::SetEnabled(bool enable) {
    if (enable) {
        m_target->m_flags |= 1;
    } else {
        m_target->m_flags &= ~1;
    }
}

//! 0x00375A8C _ZN3gfl3grp3g3d16H3dResShaderBase5ResetEv
void H3dResShaderBase::Reset() {
    m_08 = -1;
    m_0C = 0;
}

} // namespace g3d
} // namespace grp
} // namespace gfl
