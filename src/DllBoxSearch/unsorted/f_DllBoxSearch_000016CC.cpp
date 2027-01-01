// file: src/main/unsorted/f_DllBoxSearch_000016CC__DllBoxSearch_0x000016CC.cpp
#include "types.h"

// Scrolling of the list in the box search with the touch pen. All names are guesses.
struct Unk_SearchOwner {
    u8 pad_0[0x10];
    void* m_touch;
    void* m_list;
};

struct Unk_SearchPane {
    u32 unk_0;
    void* m_layout;
    u32 unk_8;
    void* m_text;
};

struct Unk_SearchScroll {
    Unk_SearchPane* m_pane;
    Unk_SearchOwner* m_owner;
    u8 pad_8[0x1C];
    f32 m_line;
    u8 m_row;
    u8 pad_29[0x13];
    u16 m_x;
    u16 m_y;
};

struct Unk_SearchInput {
    u8 pad_0[0x28];
    Unk_SearchScroll* m_scroll;
};

extern "C" {
u32 f_DllBoxSearch_00000330(void* touch);
void f_DllBoxSearch_00000338(void* touch, u16* x, u16* y);
void f_DllBoxSearch_00002D8C(Unk_SearchPane* pane, f32 y);
void f_DllBoxSearch_00000340(void* text, u32 on);
void* f_DllBoxSearch_00000208(void* layout, u32 pane);
void f_DllBoxSearch_00000210(void* text, void* pane, u32 name);
void f_DllBoxSearch_00000250(void* list, u32 id, u32 a);
void f_DllBoxSearch_00000258(void* list, u32 id, u32 a);
}

//! DllBoxSearch:0x000016CC f_DllBoxSearch_000016CC set=fpreg
static const u32 s_panes[13] = { 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x1, 0x2, 0x2, 0x2 };
static const u32 s_texts[13] = { 0x67, 0x42, 0x43, 0x44, 0x45, 0x46, 0x47, 0x48, 0x60, 0xC0, 0x4, 0x9, 0xE };

static void SetText(Unk_SearchPane* pane, void* at, u32 name) {
    f_DllBoxSearch_00000210(pane->m_text, at, name);
}

static inline void ShowRow(Unk_SearchPane* pane, u8 row) {
    u32 name = s_panes[row];
    void* at = f_DllBoxSearch_00000208(pane->m_layout, name);
    SetText(pane, at, s_texts[row]);
}

static inline void ShowButtons(Unk_SearchOwner* owner, u32 first) {
    for (u32 i = 0; i < 10; i++) {
        if (i >= first && i < first + 6) {
            f_DllBoxSearch_00000250(owner->m_list, i + 0x80000003, 0);
        } else {
            f_DllBoxSearch_00000258(owner->m_list, i + 0x80000003, 0);
        }
    }
}

static inline f32 AtMost(f32 value, f32 limit) {
    return value > limit ? limit : value;
}

static inline f32 AtLeast(f32 value, f32 limit) {
    return limit < value ? value : limit;
}

static inline f32 Drag(Unk_SearchScroll* scroll, const u16& y) {
    u32 last = scroll->m_y;
    u32 now = y;
    f32 line = scroll->m_line;
    if (now < last) {
        line += static_cast<s32>(last - now) * 0.033333335f;
        scroll->m_line = line;
        line = AtMost(line, 4.0f);
        scroll->m_line = line;
    } else if (last < now) {
        line -= static_cast<s32>(now - last) * 0.033333335f;
        scroll->m_line = line;
        line = AtLeast(line, 0.0f);
        scroll->m_line = line;
    }
    return line;
}

static inline f32 Snap(Unk_SearchScroll* scroll) {
    f32 line = scroll->m_line;
    f32 whole = static_cast<f32>(static_cast<u32>(line));
    scroll->m_line = whole;
    if (line - whole >= 0.5f) {
        scroll->m_line = whole + 1.0f;
    }
    f32 end = AtMost(scroll->m_line, 4.0f);
    return end;
}

static inline void KeepRow(Unk_SearchScroll* scroll, f32 line) {
    scroll->m_line = line;
    u8 row = scroll->m_row;
    if (row < static_cast<u32>(line)) {
        scroll->m_row = static_cast<u32>(line);
    } else if (row >= static_cast<u32>(line) + 6) {
        scroll->m_row = static_cast<u32>(line) + 5;
    }
}

static inline bool GetPoint(Unk_SearchOwner* owner, u16* x, u16* y) {
    if (f_DllBoxSearch_00000330(owner->m_touch) != 0) {
        f_DllBoxSearch_00000338(owner->m_touch, x, y);
        return true;
    }
    return false;
}

extern "C" u32 f_DllBoxSearch_000016CC(Unk_SearchInput* me) {
    Unk_SearchScroll* scroll = me->m_scroll;
    Unk_SearchOwner* owner = scroll->m_owner;
    u16 x;
    u16 y;
    if (!GetPoint(owner, &x, &y)) {
        f32 now = Snap(scroll);
        KeepRow(scroll, now);
        f_DllBoxSearch_00002D8C(scroll->m_pane, now * 30.0f);
        f_DllBoxSearch_00000340(scroll->m_pane->m_text, 1);
        ShowRow(scroll->m_pane, me->m_scroll->m_row);
        ShowButtons(scroll->m_owner, static_cast<u32>(scroll->m_line));
        return 4;
    }
    Drag(scroll, y);
    f_DllBoxSearch_00002D8C(scroll->m_pane, scroll->m_line * 30.0f);
    scroll->m_x = x;
    scroll->m_y = y;
    return 7;
}
