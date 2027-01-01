// file: src/main/unsorted/f_DllHeading_00002180__DllHeading_0x00002180.cpp
#include "types.h"
// Type, field and helper names are guesses; offsets and calls are the game's.
//! DllHeading:0x00002180 f_DllHeading_00002180 set=fpreg
struct Unk_Point { f32 x; f32 y; f32 z; };
class Unk_Screen {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_Character {
    void* model;
    u8 pad_4[0x10];
    Unk_Point at;
    u32 up;
    u32 down;
    s32 jump;
    s32 hop;
    u32 unk_30;
};
struct Unk_Players {
    u8 pad_0[0xC];
    Unk_Character items[3];
    u32 unk_A8;
    Unk_Screen* screen;
    void* target;
    u8 shown;
    u8 started;
};
extern "C" {
void f_DllHeading_00000348(void*);
void f_DllHeading_00000350(void*);
void f_DllHeading_00000220(u32 sound, u32 a1, s32 a2, u32 a3);
bool f_DllHeading_00000358(void*);
bool f_DllHeading_00000360(void*);
void f_DllHeading_00000368(void*, u32, u32);
void f_DllHeading_00000370(void*, u32);
void f_DllHeading_00000378(Unk_Screen*, void*, u32, u32, u32);
void f_DllHeading_00000380(void*);
void f_DllHeading_00000388(Unk_Screen*, void*, u32, s32);
void f_DllHeading_00000390(void*, u32, u32);
}
static void SetPosition(Unk_Players* me, u8 index, const Unk_Point& at) {
    me->items[index].at = at;
}
static void Slide(Unk_Players* me, const u32& i) {
    Unk_Point at = me->items[i].at;
    if (me->items[i].up < 10) {
        at.y += 22.5f;
        me->items[i].up++;
        if (me->items[i].up == 10) {
            me->items[i].down = -1;
        } else if (me->items[i].up == 5) {
            f_DllHeading_00000220(0x100034, 0, -1, 0);
        }
    } else if (me->items[i].down < 10) {
        at.y -= 22.5f;
        me->items[i].down++;
        if (me->items[i].down == 10) {
            me->items[i].up = -1;
        }
    }
    SetPosition(me, i, at);
}
static void Jump(Unk_Players* me, const u32& i) {
    Unk_Point at = me->items[i].at;
    if (me->items[i].jump != -1) {
        me->items[i].jump++;
        if (me->items[i].jump <= 2) {
            at.y += 6.0f;
        } else if (me->items[i].jump > 4) {
            if (me->items[i].jump <= 6) {
                at.y -= 6.0f;
            }
            if (me->items[i].jump == 6) {
                me->items[i].jump = -1;
            }
        }
    }
    SetPosition(me, i, at);
}
static void Hop(Unk_Players* me, const u32& i) {
    Unk_Point at = me->items[i].at;
    if (me->items[i].hop != -1) {
        me->items[i].hop++;
        if (me->items[i].hop <= 4) {
            at.y += 3.0f;
        } else if (me->items[i].hop > 8) {
            if (me->items[i].hop <= 12) {
                at.y -= 3.0f;
            }
            if (me->items[i].hop == 12) {
                me->items[i].hop = -1;
            }
        }
    }
    SetPosition(me, i, at);
}
static void Rewind(Unk_Players* me, u32 i) {
    if (f_DllHeading_00000358(me->items[i].model) && f_DllHeading_00000360(me->items[i].model)) {
        f_DllHeading_00000368(me->items[i].model, 0, 0);
        f_DllHeading_00000370(me->items[i].model, 1);
    }
}
extern "C" u32 f_DllHeading_00002180(Unk_Players* me) {
    if (me->started == 0) {
        me->started = 1;
        return 2;
    }
    me->screen->vf2();
    u32 i;
    for (i = 0; i < 3; i++) {
        f_DllHeading_00000348(me->items[i].model);
        f_DllHeading_00000350(me->items[i].model);
        Slide(me, i);
        Jump(me, i);
        Hop(me, i);
        Rewind(me, i);
    }
    f_DllHeading_00000378(me->screen, me->target, 1, 1, 0);
    for (u32 n = 0; n < 3; n++) {
        f_DllHeading_00000380(me->items[n].model);
    }
    f_DllHeading_00000388(me->screen, me->target, 1, -1);
    for (u32 n = 0; n < 3; n++) {
        f_DllHeading_00000380(me->items[n].model);
    }
    if (me->shown == 0) {
        me->shown = 1;
        for (u32 i = 0; i < 3; i++) {
            f_DllHeading_00000390(me->items[i].model, 1, 1);
        }
    }
    return 0;
}
