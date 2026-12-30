// file: src/main/unsorted/f_DllBox_0001AA10__DllBox_0x0001AA10.cpp
#include "types.h"

// Struct and field names are guesses.

//! DllBox:0x0001AA10 f_DllBox_0001AA10 set=fpreg
struct Unk_BoxPane {
    u32 m_pane;
    u32 unk_4;
};
struct Unk_BoxView {
    u32 unk_0;
    void* m_layout;
};
struct Unk_BoxTray {
    void* m_team;
    void* m_box;
    void* m_party;
};
struct Unk_BoxCursor {
    u8 unk_0[0x4F4];
    u8 m_slot;
    u8 m_tray;
    u8 m_width;
    u8 m_height;
};
extern "C" const Unk_BoxPane* f_DllBox_00012938(const Unk_BoxCursor* cursor, u32 group);
extern "C" void f_DllBox_000132B4(Unk_BoxTray* tray, void* member, u32 box, u32 slot);
extern "C" bool f_DllBox_00000180(void* member);
extern "C" u32 f_DllBox_000003D8(void* party, void* member);
extern "C" void f_DllBox_000001B8(void* layout, u32 group, u32 pane, u32 visible);
extern "C" u32 f_DllBox_000001B0(void* team);

static s32 GetColumn(const u32& at, const u32& columns) {
    return at % columns;
}
static s32 GetRow(const u32& at, const u32& columns) {
    return at / columns;
}
static bool IsInside(const s32& at, const s32& from, const u32& size) {
    return at >= from && at < from + size;
}
static void HideHeld(Unk_BoxView* view, const Unk_BoxPane* const& held, u32 first, u32 at, u32 columns, u32 width, u32 height) {
    s32 column = GetColumn(at, columns);
    s32 row = GetRow(at, columns);
    if (IsInside(column, GetColumn(first, columns), width) && IsInside(row, GetRow(first, columns), height)) {
        f_DllBox_000001B8(view->m_layout, 2, held[at].m_pane, 0);
    }
}
static void GetCell(const Unk_BoxCursor* cursor, u32& from, u32& first) {
    from = cursor->m_tray;
    first = cursor->m_slot;
    if (from == 0xFE) {
        from = 0;
        first += 30;
    } else if (from == 0xFD) {
        from = 0xFF;
    }
}
// Shows the pokemon of a tray and of the team again, then hides those the cursor holds.
extern "C" void f_DllBox_0001AA10(Unk_BoxView* view, u32 box, Unk_BoxTray* tray, const Unk_BoxCursor* cursor, void* member) {
    const Unk_BoxPane* panes = f_DllBox_00012938(cursor, 0);
    u32 count = box == 0xFF ? f_DllBox_000003D8(tray->m_party, member) : 30;
    for (u32 i = 0; i < count; i++) {
        f_DllBox_000132B4(tray, member, box, i);
        if (!f_DllBox_00000180(member)) {
            f_DllBox_000001B8(view->m_layout, 2, panes[i].m_pane, 1);
        }
    }
    const Unk_BoxPane* teamPanes = f_DllBox_00012938(cursor, 3);
    for (u32 i = 0; i < f_DllBox_000001B0(tray->m_team); i++) {
        f_DllBox_000132B4(tray, member, box, i + 30);
        if (!f_DllBox_00000180(member)) {
            f_DllBox_000001B8(view->m_layout, 2, teamPanes[i].m_pane, 1);
        }
    }
    u32 from;
    u32 first;
    GetCell(cursor, from, first);
    u32 width = cursor->m_width;
    u32 height = cursor->m_height;
    u32 columns;
    const Unk_BoxPane* held;
    if (first >= 30) {
        held = f_DllBox_00012938(cursor, 3);
        columns = 2;
        first -= 30;
    } else if (from == box) {
        held = f_DllBox_00012938(cursor, 0);
        columns = box == 0xFF ? 2 : 6;
    } else {
        return;
    }
    for (u16 y = 0; y < height; y++) {
        for (u16 x = 0; x < width; x++) {
            u32 at = first + x + y * columns;
            HideHeld(view, held, first, at, columns, width, height);
        }
    }
}
