#include "Unk_Vector3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.
struct Unk_12C4B8 {
    u16 unk_0;
    Vec3 m_position;
    u32 unk_10;
    Vec3 m_forward;
    Vec3 m_up;

    void Init(const Vec3& position);
};

//! 0x0012C4B8 _ZN10Unk_12C4B84InitERK4Vec3 set=fpreg
void Unk_12C4B8::Init(const Vec3& position) {
    unk_0 = 0;
    m_position.x = position.x;
    m_position.y = position.y;
    m_position.z = position.z;
    m_forward = Unk_Vector3(0.0f, 0.0f, 1.0f);
    m_up = Unk_Vector3(0.0f, 1.0f, 0.0f);
}
