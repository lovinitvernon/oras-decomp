// file: src/main/unsorted/f_DllField_000D4984__DllField_0x000D4984.cpp
#include "types.h"
// All names are guesses; only the offsets, the values and the calls are the game's.
struct Unk_Vec { f32 x; f32 y; f32 z; Unk_Vec(); Unk_Vec(const Unk_Vec& from); };
struct Unk_Speed { f32 x; f32 y; Unk_Speed() {} Unk_Speed(f32 ax, f32 ay) : x(ax), y(ay) {} };
struct Unk_Pane { u8 pad_0[0xB6]; u8 angle; };
struct Unk_View { u8 pad_0[0xC]; void* character; };
struct Unk_ShowMode {
    u8 pad_0[0x98];
    void* parts;
    u8 pad_9C[0x40];
    Unk_View* view;
    u8 pad_E0[0x4A];
    u16 state;
    bool running;
    u8 pad_12D[7];
    Unk_Speed speed;
    bool inside;
    u8 turn;
};
extern "C" {
void f_DllField_000699C4(Unk_ShowMode* me, u32 a1);
s32 f_DllField_000021A0(void* character);
Unk_Pane* f_DllField_00001300(void* parts, u32 a1);
void f_DllField_00069524(Unk_ShowMode* me, u8 a1);
void f_DllField_000694E4(Unk_ShowMode* me, f32 a1, f32 a2);
Unk_Vec f_DllField_00073FD0(Unk_ShowMode* me, u32 a1, u32 a2);
void f_DllField_0006940C(Unk_ShowMode* me, u32 a1, f32 a2);
void f_DllField_000735FC(Unk_Pane* pane, const Unk_Vec* place);
void f_DllField_000693CC(Unk_ShowMode* me, f32 a1, f32 a2);
}
//! DllField:0x000D4984 f_DllField_000D4984 set=fpreg
static void Start(Unk_ShowMode* me, f32 x, f32 y) {
    me->speed = Unk_Speed(x, y);
    u8 angle = f_DllField_00001300(me->parts, 0)->angle % 16;
    me->turn = angle / 3;
    f_DllField_00069524(me, 1);
    f_DllField_000694E4(me, 0.0f, 15.0f);
}
// Sends the card on with its speed up or down, or back the other way.
static void Turn(Unk_ShowMode* const& me, bool isBack, bool turn) {
    f32 y = me->speed.y;
    if (isBack) {
        y = -y;
    }
    f_DllField_0006940C(me, turn, y);
}
static void Finish(Unk_ShowMode* me) {
    if (me->inside == false) {
        Turn(me, true, false);
    }
    f_DllField_00069524(me, me->turn);
    f_DllField_000694E4(me, 0.0f, 0.0f);
    me->state = 0;
    me->running = false;
}
static void MovePart(Unk_ShowMode* me, u32 part, const Unk_Vec& place) {
    f_DllField_000735FC(f_DllField_00001300(me->parts, part), &place);
}
static void Sway(Unk_ShowMode* me) {
    f32 speed = me->speed.x;
    Unk_Vec place = f_DllField_00073FD0(me, 0, 8);
    bool turn = false;
    place.x += speed;
    if (place.x < -140.0f) {
        turn = true;
        place.x = -140.0f;
    } else if (place.x >= 140.0f) {
        turn = true;
        place.x = 140.0f;
    }
    MovePart(me, 8, place);
    Turn(me, false, turn);
}
static bool LooksInside(Unk_ShowMode* me) {
    f32 speed = me->speed.x;
    Unk_Vec place = f_DllField_00073FD0(me, 0, 8);
    place.x += speed;
    if (place.x < -140.0f) {
        return false;
    }
    if (place.x < 140.0f) {
        return true;
    }
    return false;
}
extern "C" bool f_DllField_000D4984(Unk_ShowMode* me) {
    if (me->state == 0) {
        f_DllField_000699C4(me, 0);
        s32 way = f_DllField_000021A0(me->view->character);
        if (way == 2 || way == 4 || way == 6) {
            Start(me, 4.0f, -36.0f);
        } else if (way == 3 || way == 5 || way == 7) {
            Start(me, -4.0f, 36.0f);
        } else {
            Finish(me);
            return false;
        }
        me->inside = LooksInside(me);
        if (me->inside == false) {
            me->speed.x = 2.0f;
            f_DllField_0006940C(me, 0, me->speed.y);
        }
        me->running = true;
    }
    if (me->state == 10) {
        Finish(me);
        return false;
    }
    if (me->inside == true) {
        Sway(me);
    } else if ((me->state & 1) == 0) {
        me->speed.x = -me->speed.x;
        f_DllField_000694E4(me, me->speed.x, 15.0f);
        f_DllField_000693CC(me, me->speed.x, 0.0f);
    }
    me->state++;
    return true;
}
