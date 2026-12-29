// file: src/main/unsorted/f_DllSangoStaffroll_00001080__DllSangoStaffroll_0x00001080.cpp
#include "types.h"
// Names are guesses; only the offsets come from the game.
struct Unk_MovieScene {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x254];
    void* unk_268;
    u8 pad_26C[2];
    u8 unk_26E;
    u8 pad_26F[0x69];
    u32 m_frame;
};
struct Unk_Movie {
    u8 pad_0[0xC];
    Unk_MovieScene* m_scene;
    u8 pad_10[0x180D];
    u8 m_isPaused;
    u8 pad_181E[0x16];
    void* unk_1834;
};
struct Unk_RollRow { u32 m_start; u32 m_end; };
struct Unk_RollPlayer {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
    void* unk_C;
    void* unk_10;
    Unk_Movie* m_movie;
    u8 pad_18[0x10];
    u8 m_isDone;
    u8 pad_29[0x6B];
    u8 m_isRunning;
    u8 pad_95[3];
    u32 m_step;
    u8 pad_9C[0x10];
    u32 m_id;
    u8 unk_B0;
    u8 pad_B1[7];
    u8 m_hasRows;
    u8 pad_B9[3];
    u32 m_stop;
    u8 pad_C0;
    u8 m_isStopped;
    u8 m_isReleased;
    u8 pad_C3;
    u32 m_row;
    u32 m_isShown;
};
extern "C" {
extern const Unk_RollRow data_DllSangoStaffroll_00006160[25];
bool f_DllSangoStaffroll_00000278(void*);
void f_DllSangoStaffroll_00000280(void*, s32, u32);
bool f_DllSangoStaffroll_00000288(void*);
void f_DllSangoStaffroll_00000A2C(void*);
void f_DllSangoStaffroll_00000290(void*, u32);
void f_DllSangoStaffroll_00000298(void*, u32);
void f_DllSangoStaffroll_000002A0(void*);
void f_DllSangoStaffroll_000002A8(void*);
void f_DllSangoStaffroll_000002B0(void*);
void f_DllSangoStaffroll_000002B8(void*);
void f_DllSangoStaffroll_000002C0(void*);
void f_DllSangoStaffroll_000002C8(void*);
void f_DllSangoStaffroll_000002D0(void*);
void f_DllSangoStaffroll_000002D8(void*);
void f_DllSangoStaffroll_000002E0(void*, u32, void*);
void f_DllSangoStaffroll_00000B70(void*);
void f_DllSangoStaffroll_000002E8(void*);
void f_DllSangoStaffroll_000002F0(void*);
bool f_DllSangoStaffroll_000002F8(void*);
}
//! DllSangoStaffroll:0x00001080 f_DllSangoStaffroll_00001080
static void Draw(Unk_RollPlayer* me) {
    if (me->unk_B0 == 0) {
        f_DllSangoStaffroll_00000298(me->m_movie, 1);
    } else {
        f_DllSangoStaffroll_00000A2C(me);
        f_DllSangoStaffroll_00000290(me->m_movie, me->m_id);
        f_DllSangoStaffroll_00000298(me->m_movie, 0);
    }
    f_DllSangoStaffroll_000002A0(me->m_movie);
    f_DllSangoStaffroll_000002A8(me->m_movie->m_scene->unk_268);
    f_DllSangoStaffroll_000002B0(me->unk_10);
    f_DllSangoStaffroll_000002B8(me->unk_10);
    f_DllSangoStaffroll_000002C0(me->unk_C);
    f_DllSangoStaffroll_000002C8(me->m_movie->m_scene->unk_268);
    f_DllSangoStaffroll_000002D0(me->m_movie);
    f_DllSangoStaffroll_000002D8(me->unk_10);
    f_DllSangoStaffroll_000002E0(me->unk_C, 1, me->m_movie->m_scene->unk_10);
    f_DllSangoStaffroll_00000B70(me);
    if (me->m_movie->m_scene->unk_26E != 0) {
        f_DllSangoStaffroll_000002E8(me->unk_8);
    }
}
static void Pause(Unk_RollPlayer* me, u32 on) {
    me->m_movie->m_isPaused = on;
}
static void Halt(Unk_RollPlayer* me, u32 step) {
    me->m_movie->m_isPaused = 1;
    me->m_step = step;
}
static bool IsIdle(Unk_RollPlayer* me) {
    if (!f_DllSangoStaffroll_00000278(me->m_movie)) {
        return true;
    }
    return false;
}
static bool EndRow(Unk_RollPlayer* me, u32 frame) {
    if (data_DllSangoStaffroll_00006160[me->m_row].m_end == frame) {
        if (IsIdle(me)) {
            Halt(me, 4);
        }
        me->m_row++;
        me->m_isShown = 0;
        return true;
    }
    return false;
}
static void Seek(Unk_RollPlayer* me, s32 end) {
    f_DllSangoStaffroll_00000280(me->m_movie->unk_1834, end, 0);
}
static void ShowRow(Unk_RollPlayer* me, u32 frame) {
    if (data_DllSangoStaffroll_00006160[me->m_row].m_start != frame) {
        return;
    }
    u32 next = me->m_row + 1;
    if (next < 25) {
        Seek(me, data_DllSangoStaffroll_00006160[next].m_end);
    } else {
        f_DllSangoStaffroll_00000280(me->m_movie->unk_1834, -1, 0);
    }
    me->m_isShown = 1;
}
static bool UpdateRow(Unk_RollPlayer* me, const u32& frame) {
    if (me->m_hasRows && me->m_row < 25) {
        if (me->m_isShown == 0) {
            ShowRow(me, frame);
            return false;
        }
        return EndRow(me, frame);
    }
    return false;
}
static void Stop(Unk_RollPlayer* me, u32 frame) {
    if (me->m_stop != 0) {
        if (!me->m_isReleased) {
            if (me->m_stop == frame) {
                me->m_isStopped = 1;
                Pause(me, 1);
            }
        }
    }
}
extern "C" void f_DllSangoStaffroll_00001080(Unk_RollPlayer* me) {
    if (me->m_movie == 0) {
        return;
    }
    Unk_MovieScene* scene = me->m_movie->m_scene;
    u32 frame = scene->m_frame;
    switch (me->m_step) {
    case 0:
        if (UpdateRow(me, frame)) {
            return;
        }
        Stop(me, frame);
        if (me->m_isStopped && me->m_isReleased) {
            me->m_isStopped = 0;
            Pause(me, 0);
        }
        if (f_DllSangoStaffroll_00000288(me->m_movie)) {
            me->m_isRunning = 1;
            Draw(me);
        } else if (me->m_isRunning == 1) {
            me->m_step++;
        }
        break;
    case 1:
        if (f_DllSangoStaffroll_00000278(me->m_movie)) {
            f_DllSangoStaffroll_000002F0(me->m_movie);
            me->m_step++;
        }
        break;
    case 2:
        if (f_DllSangoStaffroll_000002F8(me->unk_4)) {
            me->m_isDone = 1;
            me->m_step++;
        }
        break;
    case 4:
        if (f_DllSangoStaffroll_00000278(me->m_movie)) {
            Pause(me, 0);
            me->m_step = 0;
        }
        break;
    default:
        me->m_isDone = 1;
        break;
    }
}
