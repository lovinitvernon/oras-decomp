// file: src/DllField/app/pss/pss_battle_receive/MainSystem/f_DllField_0009228C.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.


//! DllField:0x0009228C f_DllField_0009228C set=fpreg
class Unk_Heap;
struct Unk_ScreenWork;
class t_DllField_000141A8 {
public:
    t_DllField_000141A8(void* param, u32 a2, u32 a3, u32 a4, u32 a5, s8 a6);
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    u8 pad_4[0x80];
    Unk_ScreenWork* m_owner;
    u8 pad_88[0x10];
};
struct Unk_ScreenInfo {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u8 pad_C[0x11];
    s8 unk_1D;
};
struct Unk_ScreenWork {
    u32 unk_0;
    t_DllField_000141A8* m_screen;
    u32 m_param;
    Unk_Heap* m_heap;
    u8 pad_10[0x10];
    Unk_ScreenInfo* m_info;
    bool m_ready;
    u32 unk_28;
};
extern "C" {
Unk_Heap* f_DllField_00000278(u32 id);
void f_DllField_00000590(void* param, Unk_Heap* first, Unk_Heap* second, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
void f_DllField_00000810(u32 a0);
}
inline void* operator new(u32 size, Unk_Heap* heap) throw() { return f_DllField_000001F8(size, heap); }
static t_DllField_000141A8* Make(Unk_ScreenWork* work) {
    return new (work->m_heap) t_DllField_000141A8(&work->m_param, work->m_info->unk_0, work->m_info->unk_4, work->m_info->unk_8, work->unk_28, work->m_info->unk_1D);
}
extern "C" void f_DllField_0009228C(Unk_ScreenWork* work) {
    Unk_Heap* second = f_DllField_00000278(0xEE);
    Unk_Heap* first = f_DllField_00000278(0xED);
    f_DllField_00000590(&work->m_param, first, second, 0xC9, 0x10000, 0xCA, 0xC0000);
    work->m_screen = Make(work);
    work->m_screen->m_owner = work;
    work->m_screen->vf20();
    f_DllField_00000810(1);
    work->m_ready = true;
}
