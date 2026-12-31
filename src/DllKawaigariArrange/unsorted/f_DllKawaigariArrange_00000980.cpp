// file: src/main/unsorted/f_DllKawaigariArrange_00000980__DllKawaigariArrange_0x00000980.cpp
#include "types.h"
// First steps of the box arranging screen: opens it, fills the three pages, fades in. All names are guesses.
struct Unk_Color { Unk_Color(f32 x, f32 y, f32 z, f32 w) : r(x), g(y), b(z), a(w) {} f32 r; f32 g; f32 b; f32 a; };
struct Unk_Cell { u32 icon; u32 frame; };
struct Unk_ArrangeView { u32 unk_0; void* layout; u8 pad_8[0x24]; const s32* current; u8 pad_30[0x10]; s16 at; s16 count; };
struct Unk_ArrangeWork { u8 pad_0[0xC]; Unk_ArrangeView* view; void* input; void* cursor; u32 unk_18; u8 pad_1C[8]; u8 unk_24; u8 unk_25; u16 unk_26; u8 pad_28[0x17]; u8 page; };
struct Unk_ArrangeStep { u8 pad_0[0x10]; void* save; void* boxes; u8 pad_18[4]; u16 unk_1C; u16 unk_1E; u8 pad_20[8]; u32 step; u8 pad_2C[4]; u32 next; Unk_ArrangeWork* work; };
extern "C" {
void f_DllKawaigariArrange_000013B0(Unk_ArrangeStep*);
bool f_DllKawaigariArrange_00003778(Unk_ArrangeStep*);
void f_DllKawaigariArrange_000001B0(void*, u16*, u16*);
void f_DllKawaigariArrange_000072C0(Unk_ArrangeView*, void*);
void f_DllKawaigariArrange_00004D9C(Unk_ArrangeStep*);
void f_DllKawaigariArrange_00004B70(Unk_ArrangeView*, void* save, u32 number, u32 side, u32 flip);
bool f_DllKawaigariArrange_00004A14(Unk_ArrangeView*, u32 number, u32 side);
const Unk_Cell* f_DllKawaigariArrange_000049A4(const s32* current, u32 side);
void f_DllKawaigariArrange_000001B8(void* layout, u32 a, u32 pane, u32 on);
void f_DllKawaigariArrange_00006460(Unk_ArrangeView*, void*, void*);
void f_DllKawaigariArrange_000001C0(u32 screens, const Unk_Color& color);
void f_DllKawaigariArrange_000001C8(u32 screens, u32 frames);
}
//! DllKawaigariArrange:0x00000980 f_DllKawaigariArrange_00000980 set=fpreg
static s32 Wrap(s32 at, const s32& count) {
    if (at < 0) {
        at += count;
    } else if (count <= at) {
        at -= count;
    }
    return at;
}
static s32 Number(const Unk_ArrangeView* view, s32 by) {
    s32 at = view->at + by;
    return Wrap(at, view->count);
}

static void HideIcons(Unk_ArrangeView* view, u32 side) {
    const Unk_Cell* cells = f_DllKawaigariArrange_000049A4(view->current, side);
    for (u32 i = 0; i < 15; i++) {
        f_DllKawaigariArrange_000001B8(view->layout, 0, cells[i].icon, 0);
    }
}
static void HideSides(Unk_ArrangeView* view) {
    if (static_cast<u32>(view->count) <= 1) {
        HideIcons(view, 0);
        HideIcons(view, 2);
    }
}
static void Reset(Unk_ArrangeWork* work) {
    work->unk_24 = 0;
    work->unk_25 = 0;
    work->unk_26 = 0;
}
static u32 Leave(Unk_ArrangeStep* me, u32 next) {
    me->step = 0;
    f_DllKawaigariArrange_000001C0(2, Unk_Color(0.0f, 0.0f, 0.0f, 1.0f));
    f_DllKawaigariArrange_000001C8(2, 8);
    me->next = next;
    return 2;
}
extern "C" u32 f_DllKawaigariArrange_00000980(Unk_ArrangeStep* me) {
    switch (me->step) {
    case 0:
        f_DllKawaigariArrange_000013B0(me);
        me->step++;
        break;
    case 1:
        if (f_DllKawaigariArrange_00003778(me)) {
            f_DllKawaigariArrange_000001B0(me->boxes, &me->unk_1C, &me->unk_1E);
            Unk_ArrangeWork* work = me->work;
            f_DllKawaigariArrange_000072C0(work->view, me->save);
            f_DllKawaigariArrange_00004D9C(me);
            work->unk_18 = 0;
            Reset(me->work);
            f_DllKawaigariArrange_00004B70(work->view, me->save, Number(work->view, -1), 0, 0);
            me->step++;
        }
        break;
    case 2: {
        Unk_ArrangeWork* work = me->work;
        if (f_DllKawaigariArrange_00004A14(work->view, Number(work->view, -1), 0)) {
            f_DllKawaigariArrange_00004B70(work->view, me->save, Number(work->view, 0), 1, 0);
            me->step++;
        }
        break;
    }
    case 3: {
        Unk_ArrangeWork* work = me->work;
        if (f_DllKawaigariArrange_00004A14(work->view, Number(work->view, 0), 1)) {
            f_DllKawaigariArrange_00004B70(work->view, me->save, Number(work->view, 1), 2, 0);
            me->step++;
        }
        break;
    }
    case 4: {
        Unk_ArrangeWork* work = me->work;
        if (f_DllKawaigariArrange_00004A14(work->view, Number(work->view, 1), 2)) {
            HideSides(work->view);
            work->page = *work->view->current;
            f_DllKawaigariArrange_00006460(work->view, me->boxes, work->cursor);
            return Leave(me, 3);
        }
        break;
    }
    }
    return 0;
}
