// file: src/main/unsorted/sub_DllLiveCup_0000A4CC.cpp
// file: src/main/unsorted/f_DllLiveCup_0000A4CC__DllLiveCup_0x0000A4CC.cpp
#include "types.h"
// All names are guesses.
//! DllLiveCup:0x0000A4CC f_DllLiveCup_0000A4CC
struct Unk_LeaveView { u8 pad_0[0x5C]; void* layout; };
struct Unk_LeaveOwner { u8 pad_0[0xB4]; void* unk_B4; u8 unk_B8; };
struct Unk_LeaveProc {
    void Run();
    u8 pad_0[0x10]; Unk_LeaveOwner* owner; u8 pad_14[0x20]; u32 step; u8 pad_38[0x14]; u32 handler; Unk_LeaveView* view; };
extern "C" {
void f_DllLiveCup_00005548(Unk_LeaveView*, u32);
void f_DllLiveCup_00005654(Unk_LeaveView*, u32, u32);
void f_DllLiveCup_00000580(void*, u32);
void f_DllLiveCup_00000328(void*, u32, u32, u32);
}
static void ShowButtons(Unk_LeaveView* view, u32 on) {
    f_DllLiveCup_00000328(view->layout, 1, 0x55, on);
    f_DllLiveCup_00000328(view->layout, 1, 0x5A, on);
    f_DllLiveCup_00000328(view->layout, 1, 0x5F, on);
}
inline void Unk_LeaveProc::Run() {
    Unk_LeaveProc* me = this;
    switch (me->step) {
    case 1:
        f_DllLiveCup_00005654(me->view, 0x4D, 2);
        me->step = 2;
        ShowButtons(me->view, 0);
        break;
    case 3: {
        f_DllLiveCup_00005548(me->view, 0x4E);
        Unk_LeaveOwner* owner = me->owner;
        owner->unk_B8 = 1;
        f_DllLiveCup_00000580(owner->unk_B4, 1);
        me->step = 4;
        ShowButtons(me->view, 0);
        break;
    }
    }
}
extern "C" void f_DllLiveCup_0000A4CC(u8* handler) {
    reinterpret_cast<Unk_LeaveProc*>(handler - 0x4C)->Run();
}
