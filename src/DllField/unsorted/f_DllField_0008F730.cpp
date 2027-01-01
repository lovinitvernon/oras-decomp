// file: src/main/unsorted/f_DllField_0008F730__DllField_0x0008F730.cpp
#include "types.h"
// All names are guesses: only the offsets and the calls are the game's.
//! DllField:0x0008F730 f_DllField_0008F730 set=fpreg
struct Unk_Vec { f32 x; f32 y; f32 z; };
struct Unk_Turn { f32 m00, m01, m02, m10, m11, m12, m20, m21, m22; };
struct Unk_Pad;
struct Unk_Input {
    u8 kind;
    u8 pad_1[3];
    f32 angle;
    f32 scaleY;
    f32 scaleX;
    Unk_Pad* pad;
    u32 held;
    u32 pressed;
    f32 x;
    f32 y;
    u32 wayHeld;
    u32 wayPressed;
    f32 nextX;
    f32 nextY;
    f32 rawX;
    f32 rawY;
};
extern "C" {
extern const u32 data_DllField_000F3020[];
void f_DllField_00000B70(f32* sine, f32* cosine, f32 index);
void f_DllField_00000B80(Unk_Vec* to, const Unk_Turn* turn, const Unk_Vec* from);
f32 f_DllField_00000FD0(f32 value, f32 low, f32 high);
f32 f_DllField_00000BA0(Unk_Pad* pad);
f32 f_DllField_00000B98(Unk_Pad* pad);
f32 f_DllField_00000E60(Unk_Pad* pad);
f32 f_DllField_00000E58(Unk_Pad* pad);
u32 f_DllField_00000E08(Unk_Pad* pad);
u32 f_DllField_00000B90(Unk_Pad* pad);
u32 f_DllField_000046E0(Unk_Pad* pad, u32 key);
u32 f_DllField_000046E8(Unk_Pad* pad, u32 key);
u32 f_DllField_00087904(u32 keys, u32 table);
}
static inline f32 Abs(f32 x) { return __fabsf(x); }
static f32 Signed(f32 size, f32 value) {
    return value >= 0.0f ? size : -size;
}
static f32 Limit(f32 pushed, f32 scale) {
    f32 value = pushed * scale;
    return Signed(f_DllField_00000FD0(Abs(value), 0.1f, 1.0f), value);
}
static void SetTurn(Unk_Turn& turn, f32 angle) {
    f32 cosine;
    f32 sine;
    f_DllField_00000B70(&sine, &cosine, angle * 40.7436654315252f);
    turn.m00 = cosine;
    turn.m01 = 0.0f;
    turn.m02 = sine;
    turn.m10 = 0.0f;
    turn.m11 = 1.0f;
    turn.m12 = 0.0f;
    turn.m20 = -sine;
    turn.m21 = 0.0f;
    turn.m22 = cosine;
}
extern "C" void f_DllField_0008F730(Unk_Input* me) {
    if (me->pad == 0) {
        return;
    }
    u32 table = data_DllField_000F3020[me->kind];
    Unk_Turn turn;
    SetTurn(turn, me->angle);
    Unk_Vec way;
    me->rawX = way.x = Limit(f_DllField_00000BA0(me->pad), me->scaleX);
    way.y = 0.0f;
    me->rawY = way.z = Limit(f_DllField_00000B98(me->pad), me->scaleY);
    f_DllField_00000B80(&way, &turn, &way);
    me->x = way.x;
    me->y = way.z;
    way.x = Limit(f_DllField_00000E60(me->pad), me->scaleX);
    way.y = 0.0f;
    way.z = Limit(f_DllField_00000E58(me->pad), me->scaleY);
    f_DllField_00000B80(&way, &turn, &way);
    me->nextX = way.x;
    me->nextY = way.z;
    u32 held = f_DllField_00000E08(me->pad);
    u32 pressed = f_DllField_00000B90(me->pad);
    me->held = f_DllField_00087904(held, table);
    me->pressed = f_DllField_00087904(pressed, table);
    u32 first = 0;
    if (f_DllField_000046E0(me->pad, 4)) {
        first |= 4;
    }
    if (f_DllField_000046E0(me->pad, 8)) {
        first |= 8;
    }
    if (f_DllField_000046E0(me->pad, 1)) {
        first |= 1;
    }
    if (f_DllField_000046E0(me->pad, 2)) {
        first |= 2;
    }
    u32 second = 0;
    if (f_DllField_000046E8(me->pad, 4)) {
        second |= 4;
    }
    if (f_DllField_000046E8(me->pad, 8)) {
        second |= 8;
    }
    if (f_DllField_000046E8(me->pad, 1)) {
        second |= 1;
    }
    if (f_DllField_000046E8(me->pad, 2)) {
        second |= 2;
    }
    me->wayHeld = f_DllField_00087904(first, table);
    me->wayPressed = f_DllField_00087904(second, table);
}
