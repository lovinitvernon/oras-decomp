// file: src/DllField/app/pss/pss_interfare_window/MainSystem/f_DllField_00014784.cpp
#include "types.h"
// Class names with Unk_ or t_ and all field names are guesses.

//! DllField:0x00014784 f_DllField_00014784 set=fpreg
class Unk_Heap;
struct Unk_ScreenWork;
class Unk_Screen {
public:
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
};
struct Unk_ScreenInfo {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    s8 unk_1C;
};
struct Unk_ScreenWork {
    u32 unk_0;
    Unk_Screen* m_screen;
    u32 m_param;
    Unk_Heap* m_heap;
    u8 pad_10[0x10];
    Unk_ScreenInfo* m_info;
    bool m_ready;
};
extern "C" {
Unk_Heap* f_DllField_00000278(u32 id);
void f_DllField_00000590(void* param, Unk_Heap* first, Unk_Heap* second, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllField_000001F8(u32 size, Unk_Heap* heap);
Unk_Screen* f_DllField_00014C44(void* memory, void* param, u32 a2, u32 a3, u32 a4, u32 a5, u32 a6, s8 a7, u32 a8);
}
extern "C" void f_DllField_00014784(Unk_ScreenWork* work) {
    Unk_Heap* second = f_DllField_00000278(0xEE);
    Unk_Heap* first = f_DllField_00000278(0xED);
    f_DllField_00000590(&work->m_param, first, second, 0xC0, 0x10000, 0xC1, 0x60000);
    void* memory = f_DllField_000001F8(0x88, work->m_heap);
    work->m_screen = memory != 0 ? f_DllField_00014C44(memory, &work->m_param, work->m_info->unk_0, work->m_info->unk_4, work->m_info->unk_8, work->m_info->unk_C, work->m_info->unk_10, work->m_info->unk_1C, work->m_info->unk_18) : 0;
    work->m_screen->m_owner = work;
    work->m_screen->vf20();
    work->m_ready = true;
}
