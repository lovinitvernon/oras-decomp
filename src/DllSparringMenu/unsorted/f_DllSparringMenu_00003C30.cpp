// file: src/main/unsorted/f_DllSparringMenu_00003C30__DllSparringMenu_0x00003C30.cpp
#include "types.h"
// Fills the window of one Pokemon on the sparring screen. All names are guesses.
struct Unk_Choice { u32 unk_0; u32 unk_4; };
struct Unk_Page { u32 unk_0; void* window; u8 pad_8[0xC]; Unk_Choice choice; };
struct Unk_Views { Unk_Page* page; };
struct Unk_Party { u8 pad_0[0x20]; void* member; };
struct Unk_Screen { u8 pad_0[0x10]; void* texts; u8 pad_14[4]; Unk_Party* party; u8 pad_1C[0xC]; Unk_Views* views; u8 pad_2C[0x20]; s32 unk_4C; u32 unk_50; u32 unk_54; };
extern "C" {
void f_DllSparringMenu_00000188(void*, u32, u32);
void f_DllSparringMenu_00000190(void* window, u32 a, u32 anime, u32 b);
void f_DllSparringMenu_00000198(void* window, u32 a, u32 anime, u32 b, u32 c);
void f_DllSparringMenu_000037B8(Unk_Screen*, u32);
void f_DllSparringMenu_00002A44(Unk_Screen*, u32);
void* f_DllSparringMenu_000001B8(void*, u32);
void* f_DllSparringMenu_000001C0(void*, u32);
void f_DllSparringMenu_00000488(void*, u32, void*, u32, void*, u32, u32, u32);
u32 f_DllSparringMenu_00000218(void*);
u32 f_DllSparringMenu_00000500(void*);
void f_DllSparringMenu_00000508(void*, u32, u32, u32, u32, u32, u32, u32, u32);
u32 f_DllSparringMenu_00000278(void*);
u32 f_DllSparringMenu_00000280(void*);
void f_DllSparringMenu_00000200(void* window, u32 a, u32 pane, bool on);
void f_DllSparringMenu_00000510(u32, u32);
void f_DllSparringMenu_000001B0(void* window, u32, u32, u32);
}
//! DllSparringMenu:0x00003C30 f_DllSparringMenu_00003C30 set=fpreg
static void Play(Unk_Page* page, u32 group, u32 anime) {
    f_DllSparringMenu_00000190(page->window, group, anime, 0);
    f_DllSparringMenu_00000198(page->window, group, anime, 1, 1);
}
static void SetPair(Unk_Choice& to, const u32& kind, const u32& at) {
    to.unk_0 = kind;
    to.unk_4 = at;
}
static void Choose(Unk_Views* views, u32 at) {
    SetPair(views->page->choice, 0, at);
}
static void* GetPane(Unk_Screen* me, u32 group, u32 pane) {
    return f_DllSparringMenu_000001C0(f_DllSparringMenu_000001B8(me->views->page->window, group), pane);
}
static void ShowMember(Unk_Screen* me, const u32& at, void* member, void* to) {
    f_DllSparringMenu_00000488(me->texts, at, member, 0, to, at, 0, 0);
}
extern "C" void f_DllSparringMenu_00003C30(Unk_Screen* me) {
    void* window = me->views->page->window;
    f_DllSparringMenu_00000188(me->views->page->window, 0, 1);
    f_DllSparringMenu_00000188(me->views->page->window, 1, 1);
    f_DllSparringMenu_00000188(me->views->page->window, 2, 0);
    f_DllSparringMenu_00000188(me->views->page->window, 3, 0);
    Play(me->views->page, 0, 0);
    Play(me->views->page, 1, 0);
    Play(me->views->page, 1, 1);
    f_DllSparringMenu_000037B8(me, 0);
    me->unk_4C = -1;
    f_DllSparringMenu_00002A44(me, 0);
    ShowMember(me, 0, me->party->member, GetPane(me, 1, 0x152));
    u32 count = 0;
    u32 first = f_DllSparringMenu_00000218(me->party->member);
    u32 second = f_DllSparringMenu_00000500(me->party->member);
    for (u32 i = 0; i < 32; i++) {
        if (first & (1 << i)) {
            count++;
        }
    }
    for (u32 i = 0; i < 16; i++) {
        if (second & (1 << i)) {
            count++;
        }
    }
    f_DllSparringMenu_00000508(window, 1, 0x150, 8, count, 2, 0, 0, 1);
    u32 isDone = f_DllSparringMenu_00000278(me->party->member);
    u32 isOpen = f_DllSparringMenu_00000280(me->party->member);
    f_DllSparringMenu_00000200(window, 1, 0x1C2, isDone != 0);
    f_DllSparringMenu_00000200(window, 1, 0x16E, isOpen != 0 && isDone == 0);
    f_DllSparringMenu_00000510(0x100A5, 0);
    Choose(me->views, 1);
    f_DllSparringMenu_000001B0(window, 0, 0x1EA, 0x3B);
    f_DllSparringMenu_000001B0(window, 0, 0x1EC, 0x41);
    f_DllSparringMenu_000001B0(window, 0, 0x1EE, 0x42);
    f_DllSparringMenu_000001B0(window, 0, 0x1F0, 0x43);
    f_DllSparringMenu_000001B0(window, 0, 0x1F2, 0x44);
    f_DllSparringMenu_000001B0(window, 0, 0x1F4, 0x45);
    f_DllSparringMenu_000001B0(window, 0, 0x1F6, 0x46);
    f_DllSparringMenu_000001B0(window, 0, 0x1F9, 0x48);
    f_DllSparringMenu_000001B0(window, 0, 0x1FD, 0x49);
    me->unk_54 = 0;
}
