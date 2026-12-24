#include "Unk_Vector3.h"

// Every name here is a guess: only the offsets and the calls are the game's.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_BoxPane {
    u32 m_pane;
    u32 unk_4;
};

struct Unk_BoxPart {
    u32 m_part;
    u32 unk_4;
};

extern "C" const Unk_BoxPart data_DllBox_00020498[6];

const Unk_BoxPane* f_DllBox_00012938(u32 group, u32 a1);
void f_DllBox_00000350(void* layout, u32 a1, u32 pane, u32 a3, u32 a4);
void f_DllBox_00000398(void* layout, u32 a1, u32 pane, const Vec3* position);
void f_DllBox_00000410(void* layout, u32 a1, u32 part, u32 pane, u32 a4, u32 a5);

struct Unk_10600 {
    u32 unk_0;
    void* m_layout;

    void Attach(u32 group, u32 pane);
};

//! DllBox:0x00010600 _ZN9Unk_106006AttachEjj set=fpreg
void Unk_10600::Attach(u32 group, u32 pane) {
    const Unk_BoxPane* panes = f_DllBox_00012938(group, 3);
    Unk_Vector3 position(0.0f, 0.0f, 0.0f);
    for (s32 i = 0; i < 6; i++) {
        f_DllBox_00000398(m_layout, 2, panes[i].m_pane, &position);
        f_DllBox_00000410(m_layout, 2, data_DllBox_00020498[i].m_part, panes[i].m_pane, 0, 0);
    }
    f_DllBox_00000350(m_layout, 2, pane, 1, 1);
}
