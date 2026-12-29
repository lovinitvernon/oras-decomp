// file: src/main/unsorted/f_DllStatus_00003934__DllStatus_0x00003934.cpp
// The same shape as DllStatus:0x0000C97C with other constants or offsets; type and field names are guesses.
#include "types.h"

struct Unk_MoveList {
    void* GetOrder() const { return m_order; }
    u32 GetEntry(u32 at) const;
    u8 pad_0[0x18];
    void* m_anime;
    void* m_order;
    u8 pad_20[0x60];
    u16 m_moves[4];
    u32 m_chosen;
    u32 m_at;
    u8 pad_90[0xC];
    u8 m_changed;
};
struct Unk_MoveMover;
typedef void (Unk_MoveMover::*Unk_Step)();
struct Unk_MoveMover {
    void* GetWindow() const { return m_window; }
    Unk_MoveList* GetList() const { return m_list; }
    u8 pad_0[0x10];
    u8 m_touch[0xC];
    Unk_MoveList* m_list;
    u8 pad_20[2];
    u16 m_move;
    s8 m_kind;
    u8 pad_25[3];
    void* m_window;
    Unk_Step m_next;
    u32 m_step;
};
struct Unk_StatusGlobals {
    u8 pad_0[0xC];
    void* m_messages;
};
extern "C" {
extern Unk_StatusGlobals data_DllStatus_00015530;
extern const Unk_Step data_DllStatus_000100A0;
void f_DllStatus_00000190(u32, u32, u32);
void f_DllStatus_00000198(void* window, s32 kind);
void f_DllStatus_000001A0(void* window, u32 pane, u32 on);
void f_DllStatus_000001A8(void* window, u32 pane, u32 on);
void f_DllStatus_000001C8(void* window, u32 on);
void f_DllStatus_000001D0(void* window);
void f_DllStatus_000001E0(u32 sound, u32 a1, s32 a2, u32 a3);
void* f_DllStatus_00000200(void*, u32);
void* f_DllStatus_00000210(void* touch);
u32 f_DllStatus_00000218(void* data);
u32 f_DllStatus_00000220(void* data);
u32 f_DllStatus_00000228(void* data);
void* f_DllStatus_00000348(void*);
void f_DllStatus_00000350(void*, u32, u32, u32);
void* f_DllStatus_000003C8(void*);
u32 f_DllStatus_00000458(void* order, u32 at);
void f_DllStatus_00000500(void* window, void* a1, u32 a2);
void* f_DllStatus_00000508(void* a0, u32 a1);
void f_DllStatus_00000510(void* messages, u32 index, void* out);
void f_DllStatus_00000518(void* window, void* text);
void f_DllStatus_00000520(void* order, u32 entry);
void f_DllStatus_00000528(void* anime, u32 on);
u32 f_DllStatus_00000530(void* order);
void f_DllStatus_00005E6C(Unk_MoveList* list, u32 x, u32 y, u32 at);
}
//! DllStatus:0x00003934 f_DllStatus_00003934
static void* Pane(Unk_MoveList* list) {
    return f_DllStatus_00000200(list, 0);
}
static u32 Entry(Unk_MoveList* list, s32 at) {
    return f_DllStatus_00000458(list->GetOrder(), at);
}
static u32 Drop(Unk_MoveList* list) {
    s32 at = list->m_at;
    f_DllStatus_00000520(list->GetOrder(), Entry(list, at));
    f_DllStatus_00000200(list, 0);
    f_DllStatus_00000528(list->m_anime, 1);
    return at;
}
static void Show(Unk_MoveList* list) {
    f_DllStatus_00000200(list, 0);
    f_DllStatus_00000350(f_DllStatus_00000348(list), 0, 0x4A, 0);
}
static u16 GetMove(const Unk_MoveList* list, u32 at) {
    return list->m_moves[at];
}
static void Choose(Unk_MoveList* list, u32 at) {
    if (at != list->m_chosen) {
        list->m_chosen = at;
    }
}
static void Select(Unk_MoveMover* me, s32 at, const u8& changed) {
    Choose(me->GetList(), at);
    me->GetList()->m_changed = changed;
}
static void* GetTouch(Unk_MoveMover* me) {
    return f_DllStatus_00000210(me->m_touch);
}
static void Drag(Unk_MoveMover* me) {
    void* touch = GetTouch(me);
    u32 x = f_DllStatus_00000220(touch);
    f_DllStatus_00005E6C(me->GetList(), x, f_DllStatus_00000228(touch), me->GetList()->m_at);
}
static void SetNext(Unk_MoveMover* me, Unk_Step next, s16 step) {
    me->m_next = next;
    me->m_step = step;
}
extern "C" u32 f_DllStatus_00003934(Unk_MoveMover* me) {
    switch (me->m_step) {
    case 0: {
        f_DllStatus_00000500(me->GetWindow(), Pane(me->GetList()), 0x6F);
        void* messages = data_DllStatus_00015530.m_messages;
        void* text = f_DllStatus_00000508(f_DllStatus_000003C8(me->GetList()), 0);
        f_DllStatus_00000510(messages, 0x35, text);
        f_DllStatus_00000518(me->GetWindow(), text);
        f_DllStatus_00000198(me->GetWindow(), me->m_kind);
        f_DllStatus_000001A0(me->GetWindow(), 1, 1);
        f_DllStatus_000001A0(me->GetWindow(), 0xB, 0);
        f_DllStatus_000001A0(me->GetWindow(), 0xD, 0);
        f_DllStatus_000001A0(me->GetWindow(), 0x1F, 0);
        f_DllStatus_000001A0(me->GetWindow(), 0, 0);
        f_DllStatus_000001A0(me->GetWindow(), 0x20, 0);
        f_DllStatus_000001A0(me->GetWindow(), 0x21, 0);
        f_DllStatus_000001A8(me->GetWindow(), 1, 0);
        f_DllStatus_000001A8(me->GetWindow(), 0, 0);
        f_DllStatus_000001C8(me->GetWindow(), 1);
        f_DllStatus_000001D0(me->GetWindow());
        me->m_step++;
    }
    case 1:
        if (f_DllStatus_00000218(f_DllStatus_00000210(me->m_touch))) {
            Drag(me);
        } else {
            s32 at = Drop(me->GetList());
            f_DllStatus_000001E0(0x6000A, 0, -1, 0);
            Select(me, at, 1);
            Show(me->GetList());
            me->m_move = GetMove(me->GetList(), at);
            me->m_step++;
        }
        break;
    case 2:
        if (f_DllStatus_00000530(me->GetList()->GetOrder())) {
            u16 step = 0;
            SetNext(me, data_DllStatus_000100A0, step);
        }
        break;
    default:
        f_DllStatus_00000190(0, 0, 0);
        return 1;
    }
    return 0;
}
