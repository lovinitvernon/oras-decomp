// file: src/main/unsorted/f_DllBox_000067A4__DllBox_0x000067A4.cpp
#include "types.h"
#include <stddef.h>

// Every name is a guess; only the offsets, the values and the calls are the game's.

//! DllBox:0x000067A4 f_DllBox_000067A4 set=fpreg
struct Vec3 { f32 x; f32 y; f32 z; };
struct Unk_BoxScene { u32 unk_0; void* layout; };
struct Unk_BoxData { u8 unk_0[0x14]; void* touch; u8 unk_18[4]; void* list; };
struct Unk_Hold {
    void Set(u32 newKind, s32 newAt) {
        kind = newKind;
        at = newAt;
    }
    u32 kind;
    s32 at;
};
struct Unk_BoxWork {
    Unk_BoxScene* scene;
    Unk_BoxData* data;
    u8 place[0x4FC];
    u8 name[0x1C];
    u32 unk_520;
    u8 unk_524[4];
    u16 x;
    u16 y;
    u8 unk_52C[8];
    u8 isChanged;
    u8 unk_535[0xF];
    Unk_Hold hold;
    u8 unk_54C[4];
    u8 isMoving;
    u8 unk_551[7];
    u32 time;
};
struct Unk_BoxInput {
    u8 unk_0[0x1D];
    u8 kind;
    u8 unk_1E[2];
    s16 tray;
    u8 unk_22[2];
    u8 place[0x18];
    u32 next;
};
struct Unk_BoxTask {
    u32 unk_0;
    Unk_BoxInput input;
    u8 unk_44[0xC];
    Unk_BoxWork* work;
};
extern "C" {
u32 f_DllBox_0001CA9C(Unk_BoxData*);
void f_DllBox_000001D0(u32, u32, s32, u32);
u32 f_DllBox_000003A8(void* layout, u32 group, u32 pane);
void f_DllBox_00012DBC(Unk_BoxScene*, u32, void*, void*, u32);
void f_DllBox_00000348(void*, u32, u32, u32);
void f_DllBox_00000350(void*, u32, u32, u32, u32);
void f_DllBox_0000FE38(Unk_BoxTask*, s32);
u32 f_DllBox_0000FDC0(Unk_BoxTask*, u32, u32, u32, u32);
u32 f_DllBox_000001E0(void*);
u32 f_DllBox_00012334(Unk_BoxData*, u32);
void f_DllBox_000111F8(Unk_BoxScene*, u32);
u32 f_DllBox_000030BC(Unk_BoxTask*, u32, u32);
void f_DllBox_00000390(Vec3* out, void* layout, u32, u32 pane);
void f_DllBox_0001145C(Unk_BoxScene* scene, void* place, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllBox_000122D0(Unk_BoxTask*, u32, u32, s32);
u32 f_DllBox_00000360(void*);
void f_DllBox_00000368(void*, u16*, u16*);
}
static u32 Turn(Unk_BoxTask* me, const Unk_BoxInput& input, s32 by) {
    s16 old = input.tray;
    f_DllBox_0000FE38(me, by);
    return f_DllBox_0000FDC0(me, old, input.tray, 0x49, 1);
}
static void Close(Unk_BoxTask* me, u32 tray, const u32& next) {
    f_DllBox_000111F8(me->work->scene, tray);
    f_DllBox_000001D0(0x60004, 0, -1, 0);
    me->input.next = next;
}
static void GetCenter(Unk_BoxScene* scene, u16* x, u16* y) {
    Vec3 at;
    f_DllBox_00000390(&at, scene->layout, 2, 0x161);
    *x = static_cast<u32>(at.x + 160.0f);
    *y = static_cast<u32>(120.0f - at.y);
}
static void GetTouch(Unk_BoxData* data, u16* x, u16* y) {
    if (f_DllBox_00000360(data->touch) && x != 0 && y != 0) {
        f_DllBox_00000368(data->touch, x, y);
    }
}
extern "C" u32 f_DllBox_000067A4(Unk_BoxTask* me) {
    Unk_BoxInput& input = me->input;
    Unk_BoxWork* work = me->work;
    switch (f_DllBox_0001CA9C(work->data)) {
    case 1:
        work->x = 0;
        work->y = 0;
        work->time = 0;
        return 0x4D;
    case 6:
        f_DllBox_000001D0(0x60006, 0, -1, 0);
        if (input.kind == 2 && !f_DllBox_000003A8(work->scene->layout, 2, 0x249)) {
            f_DllBox_00012DBC(work->scene, 0, work->place, 0, 0);
        }
        work->isChanged = 1;
        return 0x4A;
    case 11:
        {
            Unk_BoxScene* scene = work->scene;
            f_DllBox_00000348(scene->layout, 2, 0x75, 0);
            f_DllBox_00000350(scene->layout, 2, 0x75, 1, 1);
        }
    case 12:
        return Turn(me, input, -1);
    case 13:
        {
            Unk_BoxScene* scene = work->scene;
            f_DllBox_00000348(scene->layout, 2, 0x76, 0);
            f_DllBox_00000350(scene->layout, 2, 0x76, 1, 1);
        }
    case 14:
        return Turn(me, input, 1);
    case 15: {
        if (input.kind == 2) {
            if (f_DllBox_000001E0(work->data->list) < 0x24) {
                if (f_DllBox_000003A8(work->scene->layout, 2, 0x249)) {
                    f_DllBox_00012DBC(work->scene, 1, work->place, work->name, work->unk_520);
                }
            } else {
                if (!f_DllBox_000003A8(work->scene->layout, 2, 0x249)) {
                    f_DllBox_00012DBC(work->scene, 0, work->place, 0, 0);
                }
            }
        }
        Unk_BoxData* data = work->data;
        Close(me, f_DllBox_00012334(data, f_DllBox_000001E0(data->list)), 0x49);
        return 0x53;
    }
    case 16: {
        u32 kind = f_DllBox_000030BC(me, input.tray, f_DllBox_000001E0(work->data->list));
        if (kind != 6 && kind != 7) {
            work->isMoving = 0;
            GetCenter(work->scene, &work->x, &work->y);
            work->time = 0;
            return 0x4D;
        }
        f_DllBox_000001D0(0x6000C, 0, -1, 0);
        break;
    }
    case 17: {
        f_DllBox_0001145C(work->scene, input.place, 0, 1, 1, 1);
        f_DllBox_000122D0(me, 0, 0, -1);
        GetTouch(work->data, &work->x, &work->y);
        work->hold.Set(3, -1);
        work->isMoving = 0;
        work->isChanged = 0;
        work->time = 0;
        if (input.kind == 0 || input.kind == 1 || input.kind == 2) {
            return 0x51;
        }
        break;
    }
    }
    return 0x49;
}
