// file: src/main/unsorted/f_DllBag_000114B4__DllBag_0x000114B4.cpp
#include "types.h"
// Struct and field names are guesses.
struct Unk_BagView {
    u8 pad_0[8];
    void* m_layout;
    u8 pad_C[0x4C];
    void* m_button;
    u8 pad_5C[0x10];
    void* m_motion;
};
struct Unk_BagPane { u32 m_pane; u32 unk_4[9]; };
struct Unk_BagText { u32 unk_0[3]; };
class Unk_BagGuide {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};
struct Unk_BagParts { u8 pad_0[0x24]; Unk_BagGuide* m_guide; };
struct Unk_BagWork {
    Unk_BagView* m_view;
    Unk_BagParts* m_parts;
    u8 pad_8[8];
    void* m_bag;
    u8 pad_14[0x38];
    u16 m_item;
    u8 pad_4E[0xA];
    void* m_member;
    u8 pad_5C[2];
    s8 m_slot;
};
struct Unk_BagParam { u8 m_kind; u8 pad_1[0x2F]; void* m_bag; };
struct Unk_BagContext {
    Unk_BagParam* m_param;
    bool IsKind(u32 kind) const { return m_param->m_kind == kind; }
    bool IsGiving() const { return m_param->m_kind == 1 || m_param->m_kind == 6; }
    void* GetBag() const { return m_param->m_bag; }
};
struct Unk_BagResult { u8 pad_0[0x24]; u16 m_index; u16 m_item; };
struct Unk_BagTask {
    u8 pad_0[8];
    Unk_BagContext m_context;
    u8 pad_C[0x44];
    Unk_BagResult* m_result;
    u8 pad_54[4];
    Unk_BagWork* m_work;
    u32 m_text;
    void* m_heap;
};
extern "C" {
extern const Unk_BagPane data_DllBag_000153A4[];
bool f_DllBag_000002C8(u32);
void f_DllBag_000001E8(void*, u32, u32, u32);
bool f_DllBag_00000230(void*);
bool f_DllBag_00000238(void*);
void f_DllBag_000003A8(void*, u32, u32, void*);
void f_DllBag_0000C824(Unk_BagTask*, u32);
void f_DllBag_000090F0(Unk_BagTask*);
void f_DllBag_00000940();
void f_DllBag_0000B6E0(Unk_BagTask*, u32);
void f_DllBag_0000B688(Unk_BagView*, u32, u32, u32, u32);
bool f_DllBag_00000678(void*, u32, u32, void*);
void f_DllBag_0000AAC0(Unk_BagTask*, u32);
void f_DllBag_0000C7B4(Unk_BagTask*);
void f_DllBag_0000B43C(Unk_BagTask*, s32, u32);
void f_DllBag_0000B150(Unk_BagView*, void*, u32, u32, void*, u32, u32*);
void f_DllBag_0000AC10(Unk_BagView*, u32);
void f_DllBag_000001D8(void*, u32, u32, u32, u32*);
void f_DllBag_000001E0(void*, u32);
void f_DllBag_0000C990(Unk_BagView*, bool);
u32 f_DllBag_0000B630(Unk_BagTask*, u32);
u32 f_DllBag_00009DD0(Unk_BagTask*);
}
//! DllBag:0x000114B4 f_DllBag_000114B4 set=fpreg
static void SetCursor(Unk_BagView* view, u32 mode, bool on) {
    f_DllBag_0000B688(view, mode, 0, mode, on);
}
static void SetWhole(Unk_BagView* view, u32 mode, bool on) {
    f_DllBag_0000B688(view, mode, mode, mode, on);
}
static void ShowCursor(Unk_BagWork* work, bool on) {
    SetCursor(work->m_view, on, on);
}
static void ShowWhole(Unk_BagWork* work, bool on) {
    SetWhole(work->m_view, on, on);
}
static void HidePanes(Unk_BagWork* work) {
    for (u32 i = 0; i < 6; i++) {
        f_DllBag_000001E8(work->m_view->m_layout, 1, data_DllBag_000153A4[i].m_pane, 0);
    }
}
static void SetTitle(Unk_BagView* view, u32 id, u32* text) {
    f_DllBag_0000AC10(view, 1);
    f_DllBag_000001D8(view->m_layout, 2, 0x22, id, text);
}
static void ShowUse(Unk_BagView* view, u32 item, u32* text) {
    if (f_DllBag_000002C8(item)) {
        SetTitle(view, 0x5D, text);
    } else {
        SetTitle(view, 0x5C, text);
    }
}
extern "C" u32 f_DllBag_000114B4(Unk_BagTask* task) {
    Unk_BagView* view = task->m_work->m_view;
    if (!f_DllBag_00000230(view->m_layout) || !f_DllBag_00000238(view->m_motion)) {
        return 0x27;
    }
    const Unk_BagContext& context = task->m_context;
    u16 item = task->m_result->m_item;
    u16 index = task->m_result->m_index;
    if (item != 0) {
        f_DllBag_000003A8(context.m_param->m_bag, item, 1, task->m_heap);
        f_DllBag_0000C824(task, item);
    }
    f_DllBag_000090F0(task);
    f_DllBag_00000940();
    f_DllBag_0000B6E0(task, 1);
    if (context.m_param->m_kind == 1 || context.m_param->m_kind == 6) {
        HidePanes(task->m_work);
        ShowCursor(task->m_work, true);
    } else {
        ShowWhole(task->m_work, true);
    }
    if (item == 0 && context.m_param->m_kind == 0 && f_DllBag_00000678(context.m_param->m_bag, 0x32, 1, task->m_heap)) {
        f_DllBag_0000AAC0(task, 1);
        f_DllBag_0000C7B4(task);
        f_DllBag_0000B43C(task, static_cast<s16>(index), 0);
        f_DllBag_0000B150(task->m_work->m_view, task->m_work->m_member, task->m_work->m_slot, task->m_work->m_slot, task->m_work->m_bag, task->m_work->m_item, &task->m_text);
        ShowUse(task->m_work->m_view, task->m_work->m_item, &task->m_text);
        f_DllBag_000001E0(task->m_work->m_view->m_button, 0);
        f_DllBag_0000C990(task->m_work->m_view, false);
        task->m_work->m_parts->m_guide->vf8();
        return f_DllBag_0000B630(task, 0xD);
    }
    return f_DllBag_0000B630(task, f_DllBag_00009DD0(task));
}
