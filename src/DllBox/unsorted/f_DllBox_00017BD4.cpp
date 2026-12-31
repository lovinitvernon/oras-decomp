// file: src/main/unsorted/f_DllBox_00017BD4__DllBox_0x00017BD4.cpp
#include "types.h"
// Class names are the game's or t_ plus an address; every other name is a guess.

//! DllBox:0x00017BD4 f_DllBox_00017BD4 set=fpreg
#include "Vec3.h"
struct Unk_BoxPane { u32 pane; u32 unk_4; };
struct Unk_BoxItem {
    u32 unk_0;
    u16 kind;
    u16 id;
    Vec3 offset;
    Vec3 position;
};
struct Unk_BoxView {
    u32 unk_0;
    void* layout;
    u8 pad_8[0x30];
    Unk_BoxItem items[31];
    u16 step;
};
extern "C" const Unk_BoxPane* f_DllBox_00012938(u32 group, u32 kind);
extern "C" void f_DllBox_00000398(void* layout, u32 side, u32 pane, const Vec3* position);
extern "C" void f_DllBox_00000390(Vec3* out, void* layout, u32 side, u32 pane);
static const Unk_BoxPane* GetPanes(u32 group, const Unk_BoxItem& item) {
    if (item.kind == 0) {
        return f_DllBox_00012938(group, 1);
    }
    if (item.kind == 1) {
        return f_DllBox_00012938(group, 0);
    }
    return f_DllBox_00012938(group, 3);
}
static void Move(Vec3* to, const Vec3& by) {
    to->x += by.x;
    to->y += by.y;
    to->z += by.z;
}
extern "C" bool f_DllBox_00017BD4(Unk_BoxView* view, u32 group) {
    Vec3 position;
    if (view->step == 8) {
        for (u32 i = 0; i < 30; i++) {
            const Unk_BoxItem& item = view->items[i];
            if (item.id == 0xFFFF) {
                break;
            }
            const Unk_BoxPane* panes = GetPanes(group, item);
            f_DllBox_00000398(view->layout, 2, panes[item.id].pane, &item.position);
        }
        return false;
    }
    for (u32 i = 0; i < 30; i++) {
        const Unk_BoxItem& item = view->items[i];
        if (item.id == 0xFFFF) {
            break;
        }
        const Unk_BoxPane* panes = GetPanes(group, item);
        f_DllBox_00000390(&position, view->layout, 2, panes[item.id].pane);
        Move(&position, item.offset);
        f_DllBox_00000398(view->layout, 2, panes[item.id].pane, &position);
    }
    if (view->items[0].id != 0xFFFF) {
        const Unk_BoxPane* panes = f_DllBox_00012938(group, 1);
        f_DllBox_00000390(&position, view->layout, 2, panes[view->items[0].id].pane);
        f_DllBox_00000398(view->layout, 2, 0x249, &position);
        position.x += 5.0f;
        position.y += -5.0f;
        f_DllBox_00000398(view->layout, 2, 0x24D, &position);
        view->step++;
        return true;
    }
    return false;
}
