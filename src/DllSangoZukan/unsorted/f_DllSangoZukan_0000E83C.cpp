// file: src/main/unsorted/f_DllSangoZukan_0000E83C__DllSangoZukan_0x0000E83C.cpp
#include "types.h"
//! DllSangoZukan:0x0000E83C f_DllSangoZukan_0000E83C set=fpreg
// One step of the Pokedex's habitat map. All names are guesses.
struct Unk_Panel { u8 pad_0[0xF0]; bool isLit; };
struct Unk_Owner { void* screen; u8 pad_4[0x28]; Unk_Panel* panel; u8 pad_30[0xBCC]; u32 busy; };
struct Unk_MapView;
struct Unk_Map {
    u8 pad_0[0x18];
    Unk_Owner* owner;
    u8 pad_1C[0x10];
    void* layout;
    u8 pad_30[0xF4];
    u32 unk_124;
    u8 pad_128[4];
    Unk_MapView* view;
    u8 pad_130[8];
    bool isActive;
    u8 pad_139[3];
    u32 step;
    u8 pad_140;
    s8 shown;
    u8 pad_142[2];
    u32 shownAt;
    bool isLocked;
    s8 wanted;
    u8 pad_14A[2];
    u32 wantedAt;
    u8 pad_150[0x24];
    u32 command;
    void KeepAt() { shownAt = wantedAt; }
};
extern "C" {
bool f_DllSangoZukan_000002F8(void*, u32);
void f_DllSangoZukan_00000620(Unk_MapView*, bool, u32, u32);
void f_DllSangoZukan_00015D00(Unk_Map*);
bool f_DllSangoZukan_000008C8(Unk_MapView*);
void f_DllSangoZukan_000008D0(Unk_MapView*);
void f_DllSangoZukan_00000328(void*, u32, f32);
void f_DllSangoZukan_000003E0(void*, u32, f32);
void f_DllSangoZukan_00015500(Unk_Panel*);
void f_DllSangoZukan_00000490(Unk_Panel*, u32, u32);
void f_DllSangoZukan_00000360(void*, u32);
void f_DllSangoZukan_00000368(void*, u32);
void f_DllSangoZukan_00000370(void*, u32);
void* f_DllSangoZukan_00000378(void*, u32);
bool f_DllSangoZukan_00000388(void*);
void f_DllSangoZukan_00000390(void*, u16*, u16*);
void f_DllSangoZukan_000155B0(Unk_Map*);
}
static void Light(Unk_Panel* panel, u32 on) {
    if (panel->isLit) {
        f_DllSangoZukan_00000490(panel, 15, on);
    } else {
        f_DllSangoZukan_00000490(panel, 14, on);
    }
}
static void Turn(Unk_Map* me) {
    f_DllSangoZukan_000008D0(me->view);
    f_DllSangoZukan_00015500(me->owner->panel);
    Light(me->owner->panel, 0);
}
static bool IsOnButton(void* touch) {
    if (f_DllSangoZukan_00000388(touch)) {
        u16 x = 0;
        u16 y = 0;
        f_DllSangoZukan_00000390(touch, &x, &y);
        if (y >= 210 && x >= 280) {
            return true;
        }
        if (y <= 30 && x >= 290) {
            return true;
        }
    }
    return false;
}
struct Unk_Mark { s32 shown; u32 at; };
static Unk_Mark GetWanted(Unk_Map* const& me) {
    Unk_Mark mark;
    mark.shown = me->wanted;
    mark.at = me->wantedAt;
    return mark;
}
static void SetMark(Unk_Map* me, const Unk_Mark& mark) {
    me->shown = mark.shown;
    me->shownAt = mark.at;
}
static bool Take(Unk_Map* me) {
    s8 wanted = me->wanted;
    if (wanted != 0) {
        if (me->shown != 0) {
            if (me->shownAt == me->wantedAt) {
                return false;
            }
            me->shownAt = me->wantedAt;
        } else {
            SetMark(me, GetWanted(me));
        }
    } else {
        if (me->shown == 0) {
            return false;
        }
        me->shown = wanted;
        me->shownAt = 0;
    }
    return true;
}
static void UpdatePanel(Unk_Map* me) {
    if (!me->isLocked) {
        if (me->owner->panel->isLit) {
            if (!f_DllSangoZukan_000008C8(me->view)) {
                f_DllSangoZukan_00015500(me->owner->panel);
            }
        } else {
            if (f_DllSangoZukan_000008C8(me->view)) {
                f_DllSangoZukan_00015500(me->owner->panel);
            }
        }
        Light(me->owner->panel, 1);
    } else {
        Light(me->owner->panel, 0);
    }
}
extern "C" void f_DllSangoZukan_0000E83C(Unk_Map* me) {
    switch (me->step) {
    case 0:
        if (!f_DllSangoZukan_000002F8(me->layout, 0)) {
            return;
        }
        me->owner->busy = 1;
        f_DllSangoZukan_00000620(me->view, true, 0, 1);
        me->isActive = true;
        me->step++;
    case 1:
        me->isActive = false;
        if (me->owner->busy == 2) {
            return;
        }
        me->isActive = true;
        switch (me->command) {
        case 0:
            break;
        case 4:
            f_DllSangoZukan_00015D00(me);
            f_DllSangoZukan_00000620(me->view, false, 0, 1);
            me->isActive = false;
            if (f_DllSangoZukan_000008C8(me->view)) {
                f_DllSangoZukan_000008D0(me->view);
            }
            f_DllSangoZukan_00000328(me->layout, 0, 0.0f);
            f_DllSangoZukan_000003E0(me->layout, 0, 0.0f);
            me->unk_124 = 0;
            me->step = 0;
            me->command = 0;
            return;
        case 5:
            if (!me->isLocked && !f_DllSangoZukan_000008C8(me->view)) {
                Turn(me);
            }
            break;
        case 6:
            if (!me->isLocked && f_DllSangoZukan_000008C8(me->view)) {
                Turn(me);
            }
            break;
        }
        me->command = 0;
        me->owner->busy = 0;
        f_DllSangoZukan_00000360(me->owner->screen, 1);
        f_DllSangoZukan_00000368(me->owner->screen, 1);
        f_DllSangoZukan_00000370(me->owner->screen, 0);
        if (!IsOnButton(f_DllSangoZukan_00000378(me->owner->screen, 0))) {
            UpdatePanel(me);
if (Take(me)) {
    f_DllSangoZukan_000155B0(me);
}
        }
        me->owner->busy = 1;
        break;
    }
}
