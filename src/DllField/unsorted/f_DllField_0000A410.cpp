// file: src/main/unsorted/f_DllField_0000A410__DllField_0x0000A410.cpp
#include "types.h"

// Steps of several modules (all names are guesses).

//! DllField:0x0000A410 f_DllField_0000A410 set=fpreg
struct Unk_ScrollList {
    u8 unk_0[0x20];
    void* cursor;
    u8 unk_24[8];
    s32 at;
    s32 speed;
    s32 lowest;
    s32 wanted;
    u8 isMoving;
    u8 unk_3D[0x38AD];
    s8 isSmall;
    u8 unk_38EB[0x35];
    u32 count;
};

extern "C" {
void f_DllField_00000370(void* cursor, u32 state);
bool f_DllField_000006A0(void* cursor);
}

static s32 Share(s32 speed) {
    return speed / 15;
}

static s32 Abs(s32 value) {
    return value >= 0 ? value : -value;
}

static s32 Clamp2(s32 value, s32 lowest, s32 highest) {
    if (value >= highest) {
        return highest;
    }
    if (lowest >= value) {
        return lowest;
    }
    return value;
}

static s32 RowsOf(s8 isSmall, s32 height) {
    return (isSmall ? 160 : 320) / height;
}

// scrolls the list, slows it down and lets it rest on a row
extern "C" void f_DllField_0000A410(Unk_ScrollList* me, u32 isHeld) {
    s8 isSmall = me->isSmall;
    s32 height = isSmall ? 40 : 50;
    s32 page = RowsOf(isSmall, height) * height;
    u32 count = me->count;
    me->wanted = page - count * height;
    if (me->wanted > 0) {
        me->wanted = 0;
    }
    if (me->wanted <= me->lowest) {
        me->lowest = me->wanted;
    } else {
        me->lowest -= (me->lowest - me->wanted) / 2;
        if (me->wanted <= me->lowest) {
            me->lowest = me->wanted;
        }
    }
    if (me->isMoving || (!isHeld && me->speed != 0)) {
        if (me->wanted == me->at) {
            me->speed = 0;
        }
        me->at += me->speed;
        if (isSmall) {
            me->speed = Share(me->speed * 13);
        } else {
            me->speed = Share(me->speed * 14);
        }
        if (me->speed == 0) {
            me->isMoving = 0;
        }
    }
    if (count <= 4) {
        f_DllField_00000370(me->cursor, 1);
    } else if (!isHeld) {
        if (f_DllField_000006A0(me->cursor) && !me->isSmall && me->speed == 0) {
            f_DllField_00000370(me->cursor, 3);
        }
    }
    if (!isHeld && Abs(me->speed) <= 4) {
        me->speed = 0;
        me->isMoving = 0;
        s32 rest = me->at % height;
        if (rest != 0) {
            if (Abs(rest) > (height >> 1)) {
                me->at -= Abs(rest) < 4 ? 1 : 4;
            } else {
                me->at += Abs(rest) < 4 ? 1 : 4;
            }
        }
    }
    me->at = Clamp2(me->at, me->lowest, 0);
}
