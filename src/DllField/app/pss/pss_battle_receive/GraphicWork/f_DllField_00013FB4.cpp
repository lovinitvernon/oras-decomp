// file: src/DllField/app/pss/pss_battle_receive/GraphicWork/f_DllField_00013FB4.cpp
#include "types.h"

// Names are guesses.
struct Vec3 {
    f32 x, y, z;
};

//! DllField:0x00013FB4 f_DllField_00013FB4
struct Unk_ReceiveListener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ReceiveGraphic {
    u8 pad_0[0x5C];
    void* m_layout;
    u8 pad_60[0x24];
    Unk_ReceiveListener* m_listener;
    u8 pad_88[0xC];
    u8 m_isOpen;
};
extern "C" void f_DllField_00000510(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" void* f_DllField_00000228(void* a0);
extern "C" void f_DllField_00000498(void* a0, u32 a1, u32 a2, u32 a3);
extern "C" void f_DllField_00000518(void* a0, u32 a1, u32 a2, u32 a3);
extern "C" u32 f_DllField_00013FB4(Unk_ReceiveGraphic* me, u32 button) {
    if (me->m_listener != 0) {
        switch (button) {
        case 0x12:
            me->m_listener->vf0();
            return 0;
        case 0x26:
            me->m_listener->vf1();
            return 0;
        case 0x23:
        case 0x38:
            me->m_listener->vf3();
            return 0;
        case 0x2C:
            if (!me->m_isOpen) {
                f_DllField_00000510(me->m_layout, 0, 1, 1, 1);
                f_DllField_00000498(f_DllField_00000228(me), 1, 0x38, 0);
                f_DllField_00000518(me, 1, 0x32, 0x15E);
                f_DllField_00000498(f_DllField_00000228(me), 1, 0x35, 1);
                me->m_isOpen = true;
            } else {
                f_DllField_00000510(me->m_layout, 0, 2, 1, 1);
                f_DllField_00000498(f_DllField_00000228(me), 1, 0x38, 1);
                f_DllField_00000518(me, 1, 0x32, 0x15D);
                f_DllField_00000498(f_DllField_00000228(me), 1, 0x35, 0);
                me->m_isOpen = false;
            }
            return 0;
        }
    }
    return 1;
}
