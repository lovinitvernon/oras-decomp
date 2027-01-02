// file: src/main/unsorted/DllLiveCup_00009F58.cpp
#include "types.h"
extern "C" void f_DllLiveCup_00000328(void* layout, s32 screen, s32 id, s32 at);
struct Unk_CupViews {
    u8 pad_0[0x5C];
    void* layout;
};
struct Unk_CupBase {
    u8 pad_0[0x38];
    u8 state;
    u8 result;
    u8 pad_3A[0x12];
    void Finish(u8 how, u8 next) { result = how; state = next; }
};
struct Unk_CupListener { u32 unk_0; };
struct Unk_CupProc : Unk_CupBase, Unk_CupListener { u32 unk_50; Unk_CupViews* views; };
static void Show(Unk_CupViews* views, u32 at) {
    f_DllLiveCup_00000328(views->layout, 1, 0x55, at);
    f_DllLiveCup_00000328(views->layout, 1, 0x5A, at);
    f_DllLiveCup_00000328(views->layout, 1, 0x5F, at);
}
static void Finish(Unk_CupListener* listener, u8 how, u8 next) {
    static_cast<Unk_CupProc&>(*listener).result = how;
    static_cast<Unk_CupProc&>(*listener).state = next;
}
//! DllLiveCup:0x00009F58 f_DllLiveCup_00009F58
extern "C" void f_DllLiveCup_00009F58(Unk_CupListener* listener) {
    Unk_CupProc& self = static_cast<Unk_CupProc&>(*listener);
    { u8 how = 3; u8 next = 1; Finish(listener, how, next); }
    Show(self.views, 0);
}
