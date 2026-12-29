// file: src/main/unsorted/f_DllSangoIntro_0000114C__DllSangoIntro_0x0000114C.cpp
#include "types.h"
//! DllSangoIntro:0x0000114C f_DllSangoIntro_0000114C set=fpreg
// Names are guesses; only the offsets come from the game.
struct Unk_MovieScene {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[0x254];
    void* unk_268;
    u8 pad_26C[2];
    u8 unk_26E;
    u8 pad_26F[0x69];
    u32 m_last;
};
struct Unk_Movie { u8 pad_0[0xC]; Unk_MovieScene* m_scene; };
struct Unk_MovieSlot { Unk_Movie* m_movie; u32 m_id; };
struct Unk_IntroPlayer {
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
    u32 unk_9C;
    u8 unk_A0;
    u8 pad_A1[0xB];
    u32 m_id;
    u8 unk_B0;
    u8 pad_B1[7];
    void* unk_B8;
    Unk_MovieSlot m_next;
    u8 unk_C4;
    u8 m_isSwapped;
    u8 pad_C6[2];
    u32 m_frame;
    u8 unk_CC;
};
extern "C" {
bool f_DllSangoIntro_00000250(void*);
void f_DllSangoIntro_00000258(void*);
void f_DllSangoIntro_00000260(void*);
void f_DllSangoIntro_00000B24(void*);
void f_DllSangoIntro_00000268(void*, u32);
void f_DllSangoIntro_00000270(void*, u32);
void f_DllSangoIntro_00000278(void*);
void f_DllSangoIntro_00000280(void*);
void f_DllSangoIntro_00000288(void*);
void f_DllSangoIntro_00000290(void*);
void f_DllSangoIntro_00000298(void*);
void f_DllSangoIntro_000002A0(void*);
void f_DllSangoIntro_000002A8(void*);
void f_DllSangoIntro_000002B0(void*);
void f_DllSangoIntro_000002B8(void*, u32, void*);
void f_DllSangoIntro_00000C68(void*);
void f_DllSangoIntro_000002C0(void*);
u32 f_DllSangoIntro_000002C8(void*);
void f_DllSangoIntro_000002D0(void*, u32);
bool f_DllSangoIntro_000002D8(void*);
}
static void Finish(Unk_IntroPlayer* me, u32 step) {
    me->m_isDone = 1;
    me->m_step = step;
}
static void SwapMovie(Unk_IntroPlayer* me) {
    Unk_Movie* movie = me->m_movie;
    u32 id = me->m_id;
    me->m_movie = me->m_next.m_movie;
    me->m_id = me->m_next.m_id;
    f_DllSangoIntro_00000260(me->m_movie);
    me->m_next.m_movie = movie;
    me->m_next.m_id = id;
}
static void Draw(Unk_IntroPlayer* me) {
    if (me->unk_B0 == 0) {
        f_DllSangoIntro_00000270(me->m_movie, 1);
    } else {
        f_DllSangoIntro_00000B24(me);
        f_DllSangoIntro_00000268(me->m_movie, me->m_id);
        f_DllSangoIntro_00000270(me->m_movie, 0);
    }
    f_DllSangoIntro_00000278(me->m_movie);
    f_DllSangoIntro_00000280(me->m_movie->m_scene->unk_268);
    f_DllSangoIntro_00000288(me->unk_10);
    f_DllSangoIntro_00000290(me->unk_10);
    f_DllSangoIntro_00000298(me->unk_C);
    f_DllSangoIntro_000002A0(me->m_movie->m_scene->unk_268);
    f_DllSangoIntro_000002A8(me->m_movie);
    f_DllSangoIntro_000002B0(me->unk_10);
    f_DllSangoIntro_000002B8(me->unk_C, 1, me->m_movie->m_scene->unk_10);
    f_DllSangoIntro_00000C68(me);
    if (me->m_movie->m_scene->unk_26E != 0) {
        f_DllSangoIntro_000002C0(me->unk_8);
    }
}
extern "C" void f_DllSangoIntro_0000114C(Unk_IntroPlayer* me) {
    switch (me->m_step) {
    case 0:
        if (!f_DllSangoIntro_00000250(me->m_movie) || me->m_frame <= me->m_movie->m_scene->m_last) {
            if (me->m_isRunning && me->unk_C4 && !me->m_isSwapped) {
                f_DllSangoIntro_00000258(me->m_movie);
                SwapMovie(me);
                me->m_isSwapped = 1;
            }
        }
        if (f_DllSangoIntro_00000250(me->m_movie)) {
            me->m_isRunning = 1;
            Draw(me);
        } else if (me->m_isRunning == 1) {
            me->m_step++;
        }
        break;
    case 1:
        if (me->unk_A0 && !me->unk_CC) {
            f_DllSangoIntro_000002D0(me->unk_4, f_DllSangoIntro_000002C8(me->unk_B8) ? 0 : 1);
        }
        f_DllSangoIntro_00000258(me->m_movie);
        me->m_step++;
        break;
    case 2:
        if (!me->unk_CC) {
            if (f_DllSangoIntro_000002D8(me->unk_4)) {
                Finish(me, me->m_step + 1);
            }
        } else {
            Finish(me, 3);
        }
        break;
    default:
        me->m_isDone = 1;
        break;
    }
}
