#include "Unk_Vector3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
struct Unk_Model3AE4 {
    u8 pad_0[0x28];
    Vec3 m_position;
    u8 pad_34[0x83];
    u8 m_flags;

    void SetPosition(const Vec3& position) {
        m_position = position;
        m_flags &= 0xCF;
    }
};

struct Unk_3AE4 {
    u8 pad_0[0x34];
    Unk_Model3AE4* unk_34;
    u8 pad_38[8];
    Unk_Model3AE4* unk_40;

    s32 Reset();
};

// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.
//! DllSangoStaffroll:0x00003AE4 _ZN8Unk_3AE45ResetEv set=fpreg
s32 Unk_3AE4::Reset() {
    Unk_Vector3 position(0.0f, 0.0f, 0.0f);
    unk_34->SetPosition(position);
    unk_40->SetPosition(position);
    return 0;
}
