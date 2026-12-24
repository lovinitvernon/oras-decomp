#include "Unk_Vector3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllBox_00000398(void* layout, u32 a1, u32 pane, const Vec3* position);

struct Unk_E880 {
    u32 unk_0;
    void* m_layout;

    void SetPosition(s32 x, s32 y);
};

//! DllBox:0x0000E880 _ZN8Unk_E88011SetPositionEii
// from the screen's coordinates (320 x 240) to the layout's, whose origin is the middle
void Unk_E880::SetPosition(s32 x, s32 y) {
    Unk_Vector3 position(x - 160, 120 - y, 0.0f);
    f_DllBox_00000398(m_layout, 2, 0x24F, &position);
    position.x += 5.0f;
    position.y += -5.0f;
    f_DllBox_00000398(m_layout, 2, 0x251, &position);
}
