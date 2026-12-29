// file: src/DllField/field/subscreen/pmn/FM_Pmn/f_DllField_000B0504.cpp
#include "types.h"

// Names are guesses.
struct Vec3 {
    f32 x, y, z;
};

//! DllField:0x000B0504 f_DllField_000B0504
struct Unk_PmnLayout {
    u8 pad_0[0x18C];
    void* m_anime;
};
struct Unk_PmnPage {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 action);
    u8 pad_4[0xBC];
    void* m_menu;
    u8 pad_C4[0x3C];
    Unk_PmnLayout* m_layout;
    u8 pad_104[8];
    void* m_list;
};
extern "C" u32 f_DllField_00001308(void* a0);
extern "C" u32 f_DllField_00004EA0(void* a0);
extern "C" bool f_DllField_00004E40(void* a0);
extern "C" bool f_DllField_00004950(void* a0);
extern "C" u32 f_DllField_000B0504(Unk_PmnPage* me) {
    u32 state = f_DllField_00001308(me->m_menu);
    if (state == 0 || state == 1) {
        return state;
    }
    if (state == 2) {
        return 1;
    }
    if (state != 3) {
        return 0;
    }
    u32 button = f_DllField_00004EA0(me->m_menu);
    if (button == 0) {
        me->vf4(1);
    } else if (button == 1) {
        me->vf4(2);
    } else if (button == 2) {
        if (f_DllField_00004E40(me->m_list)) {
            me->vf4(3);
        } else {
            me->vf4(0x11);
        }
    } else if (button == 3) {
        me->vf4(4);
    } else if (button == 4) {
        if (!f_DllField_00004950(me->m_layout->m_anime)) {
            me->vf4(8);
        }
    } else if (button == 5) {
        if (!f_DllField_00004950(me->m_layout->m_anime)) {
            me->vf4(9);
        }
    } else if (button == 6) {
        me->vf4(0xB);
    } else if (button == 7) {
        me->vf4(0x14);
    } else if (button == 8) {
        me->vf4(0xC);
    }
    return 1;
}
