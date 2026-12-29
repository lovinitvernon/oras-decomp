// file: src/main/unsorted/f_DllBox_0001B1E8__DllBox_0x0001B1E8.cpp
#include "types.h"

// The pokemon behind a taken one move up a place in the box (names are guesses).

//! DllBox:0x0001B1E8 f_DllBox_0001B1E8 set=fpreg
#include "Unk_Vector3.h"
struct Unk_BoxPane { u32 m_pane; u32 unk_4; };
struct Unk_BoxMover {
    u8 unk_0[6];
    u16 m_slot;
    u8 unk_8[0x18];
};
struct Unk_BoxView {
    u32 unk_0;
    void* m_layout;
    u8 unk_8[0x30];
    Unk_BoxMover m_movers[30];
    u32 m_time;
    u8 unk_3FC[0x1C];
    u16 m_count;
};
struct Unk_BoxOwner {
    const void* m_team;
    u32 unk_4;
    void* m_boxes;
};
extern "C" {
const Unk_BoxPane* f_DllBox_00012938(u32 group, u32 a1);
void f_DllBox_00000390(Unk_Vector3* out, void* layout, u32, u32 pane);
void f_DllBox_00000398(void*, u32, u32, const Unk_Vector3*);
void f_DllBox_00000410(void*, u32, u32, u32, u32, u32);
u32 f_DllBox_000003D8(void* boxes, u32 box);
u8 f_DllBox_000001B0(const void* team);
void f_DllBox_0000CE78(Unk_BoxView* view, Unk_BoxMover* mover, const Unk_BoxPane* panes, u32 kind, u32 from, u32 to, u32 a6);
}

static void Clear(Unk_BoxView* view) {
    for (s32 i = 0; i < 30; i++) {
        view->m_movers[i].m_slot = 0xFFFF;
    }
    view->m_count = 0;
    view->m_time = 0;
}

static void Move(Unk_BoxView* view, const Unk_BoxPane* panes, u32 at, Unk_BoxMover* mover, u32 kind, u32 to, u32 a6) {
    Unk_Vector3 position;
    f_DllBox_00000390(&position, view->m_layout, 2, panes[at].m_pane);
    f_DllBox_0000CE78(view, mover, panes, kind, at, to, a6);
    f_DllBox_00000410(view->m_layout, 2, 0xFFFFFFFF, panes[at].m_pane, 0, 0);
    f_DllBox_00000398(view->m_layout, 2, panes[at].m_pane, &position);
}

static void MoveBox(Unk_BoxView* view, const Unk_BoxPane* panes, u32 first, u32 count) {
    for (u32 i = first; i < count; i++) {
        Move(view, panes, i, &view->m_movers[i - first], 1, i - 1, 1);
    }
}
static void MoveTeam(Unk_BoxView* view, const Unk_BoxPane* panes, u32 slot, u32 count) {
    slot = slot + 1;
    u32 first = slot;
    for (; slot < count; slot++) {
        Move(view, panes, slot, &view->m_movers[slot - first], 2, slot + 29, 0);
    }
}
extern "C" u32 f_DllBox_0001B1E8(Unk_BoxView* view, Unk_BoxOwner* owner, u32 box, u32 group, u32 held, u32 slot) {
    Clear(view);
    if (slot < 30) {
        if (held != 0xFF) {
            return 0;
        }
        u32 count = f_DllBox_000003D8(owner->m_boxes, box);
        if (slot == count - 1) {
            return 0;
        }
        const Unk_BoxPane* panes = f_DllBox_00012938(group, 0);
        MoveBox(view, panes, slot + 1, count);
    } else {
        u32 count = f_DllBox_000001B0(owner->m_team);
        if (slot == count - 1) {
            return 0;
        }
        const Unk_BoxPane* panes = f_DllBox_00012938(group, 3);
        slot -= 30;
        MoveTeam(view, panes, slot, count);
    }
    return 1;
}
