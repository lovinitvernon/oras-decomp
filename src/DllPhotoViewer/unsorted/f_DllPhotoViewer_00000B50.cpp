#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_Fwd00000B50_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};

struct Unk_Fwd00000B50 {
    u8 unk_0[0x40];
    Unk_Fwd00000B50_Obj* m_p;
    void f_DllPhotoViewer_00000B50();
};

// calls virtual slot 9 of the member at +0x40 when it is there
//! DllPhotoViewer:0x00000B50 f_DllPhotoViewer_00000B50
void Unk_Fwd00000B50::f_DllPhotoViewer_00000B50() {
    if (m_p) {
        m_p->vf9();
    }
}
