// file: src/main/unsorted/f_DllKawaigariArrange_00005900__DllKawaigariArrange_0x00005900.cpp
#include "types.h"
// Steps of game, field and other screens. All names are guesses.

//! DllKawaigariArrange:0x00005900 f_DllKawaigariArrange_00005900 set=fpreg
struct Unk_ArrangeView { u32 unk_0; void* layout; u32 unk_8; void* list; };
struct Unk_ArrangeTouch { u8 pad_0[0x18]; void* layout; };
struct Unk_ArrangeWork {
    u8 pad_0[0xC];
    Unk_ArrangeView* view;
    Unk_ArrangeTouch* touch;
    u32 unk_14;
    u32 side;
    u32 count;
    u32 page;
};
struct Unk_Arrange {
    u8 pad_0[0x28];
    u32 step;
    u8 pad_2C[8];
    Unk_ArrangeWork* work;
};
extern "C" {
extern const u32 data_DllKawaigariArrange_00008000[];
void f_DllKawaigariArrange_000051A8(Unk_Arrange* me);
void f_DllKawaigariArrange_00000180(void* layout, u32 at, u32 id, u32 on, u32 a);
void f_DllKawaigariArrange_00000190(void* layout, u32 id, u32 on);
bool f_DllKawaigariArrange_00000318(void* list, u32 side);
void f_DllKawaigariArrange_00000198(u32 sound, u32 a, s32 b, u32 c);
void* f_DllKawaigariArrange_00000300(void* layout, u32 at);
void* f_DllKawaigariArrange_00000320(void* pane, u32 id);
void f_DllKawaigariArrange_00000328(void* list, u32 side, void* pane, u32 a, u32 b);
void f_DllKawaigariArrange_00006178(Unk_ArrangeView* view, u32 at, u32 side, u32 count);
bool f_DllKawaigariArrange_000002B8(void* layout, u32 at, u32 id);
void f_DllKawaigariArrange_00000188(void* layout, u32 at, u32 id, u32 on);
void* f_DllKawaigariArrange_00000330(void* layout);
void f_DllKawaigariArrange_00000338(void* system, u32 at, u32 on, u32 page);
void f_DllKawaigariArrange_00000340(void* layout, u32 at, u32 id, u32 kind);
u32 f_DllKawaigariArrange_00007504(Unk_ArrangeTouch* touch);
void f_DllKawaigariArrange_00004D9C(Unk_Arrange* me);
bool f_DllKawaigariArrange_00004678(Unk_Arrange* me, u32 id);
u32 f_DllKawaigariArrange_00003C0C(Unk_Arrange* me, s32 by, u32 a);
}
static void Play(Unk_ArrangeView* view, u32 id) {
    f_DllKawaigariArrange_00000180(view->layout, 0, id, 1, 1);
}
static void SetTouch(Unk_ArrangeTouch* touch, u32 id, u32 on) {
    f_DllKawaigariArrange_00000190(touch->layout, id, on);
}
static bool IsReady(Unk_ArrangeView* view, u32 side) {
    return f_DllKawaigariArrange_00000318(view->list, side);
}
static void Swap(Unk_ArrangeView* view, u32 side) {
    f_DllKawaigariArrange_00000328(view->list, side,
        f_DllKawaigariArrange_00000320(f_DllKawaigariArrange_00000300(view->layout, 0), data_DllKawaigariArrange_00008000[side]), 0, 0);
}
static bool IsDone(Unk_ArrangeView* view) {
    if (!f_DllKawaigariArrange_000002B8(view->layout, 0, 0)) {
        return false;
    }
    if (!f_DllKawaigariArrange_000002B8(view->layout, 0, 1)) {
        return false;
    }
    return true;
}
static void StopOne(Unk_ArrangeView* view, u8 id) {
    f_DllKawaigariArrange_00000188(view->layout, 0, id, 0);
}
static void Stop(Unk_ArrangeView* view) {
    StopOne(view, 0);
    StopOne(view, 1);
}
static void ShowPage(Unk_ArrangeView* view, const u32& on, const u32& page) {
    f_DllKawaigariArrange_00000338(f_DllKawaigariArrange_00000330(view->layout), 0, on, page);
}
static void SetPage(Unk_ArrangeView* view, u32 page, u32 on, u32 id) {
    ShowPage(view, on, page);
    f_DllKawaigariArrange_00000340(view->layout, 0, id, 3);
}
extern "C" u32 f_DllKawaigariArrange_00005900(Unk_Arrange* me) {
    Unk_ArrangeWork* work = me->work;
    switch (me->step) {
    case 0:
        f_DllKawaigariArrange_000051A8(me);
        Play(work->view, 3);
        Play(work->view, 0x14);
        SetTouch(work->touch, 3, 1);
        SetTouch(work->touch, 4, 1);
        me->step++;
    case 1:
        if (IsReady(work->view, work->side ^ 1)) {
            f_DllKawaigariArrange_00000198(0x60006, 0, -1, 0);
            Swap(work->view, work->side ^ 1);
            f_DllKawaigariArrange_00006178(work->view, 0, work->side, work->count);
            work->side ^= 1;
            me->step++;
        }
        break;
    case 2:
        if (!IsDone(work->view)) {
            break;
        }
        Stop(work->view);
        SetPage(work->view, work->page, 0, 0x22);
        me->step++;
    case 3:
        if (f_DllKawaigariArrange_000002B8(work->view->layout, 0, 3) && f_DllKawaigariArrange_000002B8(work->view->layout, 0, 0x14)) {
            f_DllKawaigariArrange_00000188(work->view->layout, 0, 3, 0);
            f_DllKawaigariArrange_00000188(work->view->layout, 0, 0x14, 0);
            me->step++;
        }
        break;
    case 4:
        switch (f_DllKawaigariArrange_00007504(work->touch)) {
        case 3:
            if (f_DllKawaigariArrange_00004678(me, 0xF1)) {
                return f_DllKawaigariArrange_00003C0C(me, -1, 1);
            }
            break;
        case 4:
            if (f_DllKawaigariArrange_00004678(me, 0xF2)) {
                return f_DllKawaigariArrange_00003C0C(me, 1, 1);
            }
            break;
        default:
            f_DllKawaigariArrange_00004D9C(me);
            me->step = 0;
            return 3;
        }
        break;
    }
    return 7;
}
