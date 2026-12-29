// file: src/main/unsorted/f_DllHeading_00007344__DllHeading_0x00007344.cpp
#include "types.h"
// One frame of the heading game while it runs. All names but the addresses are guesses.
struct Unk_Track {
    s32 m_time;
    s32 m_step;
    u8 pad_8[0x2C];
};
struct Unk_Ball {
    u8 pad_0[0x2C];
    Unk_Track m_tracks[3];
};
struct Unk_Throw {
    u8 m_state;
    u8 pad_1[3];
    u32 m_flags;
    u8 pad_8[0x34];
};
struct Unk_Throws {
    u8 pad_0[0x20];
    Unk_Throw m_rows[20];
    u8 pad_4D0[4];
    s32 m_now;
    u8 pad_4D8[8];
    s32 m_last;
    u8 pad_4E4[6];
    u8 m_isOver;
};
struct Unk_Layer { u8 pad_0[0xC]; void* m_layout; };
struct Unk_Panel { u8 pad_0[0x10]; void* m_layout; };
struct Unk_Heading {
    u8 pad_0[0x5C];
    s32 m_result;
    s32 m_wait;
    u8 pad_64[0x40];
    Unk_Throws* m_throws;
    void* m_effect;
    u8 pad_AC[4];
    Unk_Panel* m_panel;
    void* m_model;
    Unk_Ball* m_ball;
    u8 pad_BC[8];
    void* m_front;
    Unk_Layer* m_layer;
};
extern "C" {
void f_DllHeading_000005C0(void* layout);
void f_DllHeading_00004CB8(Unk_Panel* panel);
void f_DllHeading_00005208(Unk_Throws* throws, u32 a);
void f_DllHeading_000051AC(Unk_Ball* ball, u32 a);
void f_DllHeading_000046D8(Unk_Heading* me);
void f_DllHeading_000055DC(void* front, u32 index);
void f_DllHeading_00000220(u32 sound, u32 a1, s32 a2, u32 a3);
void f_DllHeading_0000484C(Unk_Ball* ball, u32 a);
void f_DllHeading_00000650(u32 mask, u32 a);
void f_DllHeading_00000658(u32 mask, f32 volume, u32 time);
void f_DllHeading_00004EEC(Unk_Heading* me);
void f_DllHeading_00004E1C(void* effect);
void f_DllHeading_00004B74(void* model, u32 a);
void f_DllHeading_00004AE8(void* front);
}
//! DllHeading:0x00007344 f_DllHeading_00007344
static void UpdatePanel(Unk_Panel* panel) {
    f_DllHeading_00004CB8(panel);
    f_DllHeading_000005C0(panel->m_layout);
}
static u32 GetFlags(const Unk_Throws* throws, s32 i) {
    const Unk_Throw& row = throws->m_rows[i];
    return row.m_flags;
}
static bool IsMissed(const Unk_Throws* throws) {
    s32 last = throws->m_last;
    if (last != -1 && (throws->m_rows[last].m_flags & 0x200)) {
        return true;
    }
    return false;
}
static void Start(Unk_Ball* ball, u32 i) {
    if (ball->m_tracks[i].m_time == -1) {
        ball->m_tracks[i].m_time = 0;
    }
}
extern "C" u32 f_DllHeading_00007344(Unk_Heading* me) {
    f_DllHeading_000005C0(me->m_layer->m_layout);
    UpdatePanel(me->m_panel);
    f_DllHeading_00005208(me->m_throws, 2);
    if (IsMissed(me->m_throws)
        && me->m_ball->m_tracks[1].m_step != 10) {
        f_DllHeading_000051AC(me->m_ball, 1);
    }
    f_DllHeading_000046D8(me);
    if (me->m_throws->m_isOver == 1) {
        if (me->m_result == 0) {
            me->m_wait++;
            if (me->m_wait >= 30) {
                if (me->m_ball->m_tracks[1].m_step == 10) {
                    Start(me->m_ball, 1);
                    Start(me->m_ball, 0);
                    Start(me->m_ball, 2);
                    f_DllHeading_000055DC(me->m_front, 1);
                    f_DllHeading_000055DC(me->m_front, 0);
                    f_DllHeading_000055DC(me->m_front, 2);
                }
                f_DllHeading_00000220(0x10001A, 0, -1, 0);
                return 5;
            }
        } else {
            if (me->m_ball->m_tracks[0].m_step == 10) {
                Start(me->m_ball, 0);
                Start(me->m_ball, 2);
                f_DllHeading_000055DC(me->m_front, 1);
                f_DllHeading_000055DC(me->m_front, 2);
            }
            f_DllHeading_00000220(0x10001A, 0, -1, 0);
            return 5;
        }
    }
    if (me->m_throws->m_rows[me->m_throws->m_now].m_state == 3) {
        u32 flags = GetFlags(me->m_throws, me->m_throws->m_now);
        if (flags & 0x20) {
            me->m_result = 10;
            f_DllHeading_0000484C(me->m_ball, 1);
        } else if (flags & 0x40) {
            me->m_result = 50;
            f_DllHeading_0000484C(me->m_ball, 1);
        } else if (flags & 0x200) {
            f_DllHeading_00000650(~0x200, 0);
            f_DllHeading_00000658(0x400, 0.0f, 10);
            me->m_result = 0;
            f_DllHeading_000051AC(me->m_ball, 1);
        }
    }
    f_DllHeading_00004EEC(me);
    f_DllHeading_00004E1C(me->m_effect);
    f_DllHeading_00004B74(me->m_model, 2);
    f_DllHeading_00004AE8(me->m_front);
    return 4;
}
