// file: src/DllField/app/pss/pss_yesno_dialog/MainSystem/f_DllField_00010F78.cpp
#include "types.h"
// Type and field names are guesses.
class Unk_Part {
public:
    virtual ~Unk_Part();
};

//! DllField:0x00010F78 f_DllField_00010F78 set=fpreg
struct Unk_Heap;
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
    u8 pad_4[0x7C];
    void* unk_80;
};
struct Unk_Three {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
};
struct Unk_ScreenInfo {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_Three unk_C;
    u8 unk_18;
};
struct Unk_ScreenWork {
    u32 unk_0;
    Unk_Screen* unk_4;
    u32 unk_8;
    Unk_Heap* unk_C;
    u8 pad_10[0x10];
    u8 unk_20;
    u8 pad_21[3];
    Unk_ScreenInfo* unk_24;
};
extern "C" {
Unk_Heap* f_DllField_00000278(u32 a0);
void f_DllField_00000590(void* a0, Unk_Heap* a1, Unk_Heap* a2, u32 a3, u32 a4, u32 a5, u32 a6);
void* f_DllField_000001F8(u32 a0, Unk_Heap* a1);
Unk_Screen* f_DllField_000117D0(void* a0, void* a1, u32 a2, u32 a3, u32 a4, u32 a5, u32 a7, u32 a8, u8 a6);
void f_DllField_000003F8(void* a0, u32 a1);
}
extern "C" void f_DllField_00010F78(Unk_ScreenWork* work) {
    Unk_Heap* second = f_DllField_00000278(0xEE);
    Unk_Heap* first = f_DllField_00000278(0xED);
    f_DllField_00000590(&work->unk_8, first, second, 0xBD, 0x10000, 0xBE, 0x60000);
    void* memory = f_DllField_000001F8(0x8C, work->unk_C);
    work->unk_4 = memory != 0 ? f_DllField_000117D0(memory, &work->unk_8, work->unk_24->unk_0, work->unk_24->unk_4, work->unk_24->unk_8, work->unk_24->unk_C.unk_0, work->unk_24->unk_C.unk_4, work->unk_24->unk_C.unk_8, work->unk_24->unk_18) : 0;
    work->unk_4->unk_80 = work;
    f_DllField_000003F8(work->unk_4, 0);
    work->unk_4->vf20();
    work->unk_20 = 2;
}
