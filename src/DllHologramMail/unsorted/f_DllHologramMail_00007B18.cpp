// file: src/main/unsorted/f_DllHologramMail_00007B18.cpp
#include "types.h"
struct Unk_MailActor {
    u8 pad_0[0x10];
    void* m_model;
    u8 pad_14[0x14];
    u8 m_isIdle;
    u8 pad_29[3];
    u32 unk_2C;
    u32 unk_30;
    u8 m_isMoving;
    u8 m_action;
};
extern "C" {
void f_DllHologramMail_000001F0(u32, u32, u32);
bool f_DllHologramMail_00000390(void*);
void f_DllHologramMail_000003A0(void*, u32);
void f_DllHologramMail_000003A8(void*, u32);
void f_DllHologramMail_00007830(Unk_MailActor*, u32, u32);
void f_DllHologramMail_00000648(void*);
void f_DllHologramMail_00007A34(Unk_MailActor*, s32);
u32 f_DllHologramMail_00000AA8(void*);
}
static void Rest(Unk_MailActor* me, bool idle) {
    me->unk_2C = 0;
    me->unk_30 = 0;
    me->m_isIdle = idle;
}
static void Play(Unk_MailActor* me, u32 motion, u32 loop) {
    if (f_DllHologramMail_00000390(me->m_model)) {
        f_DllHologramMail_000003A0(me->m_model, motion);
        f_DllHologramMail_000003A8(me->m_model, loop);
    }
    f_DllHologramMail_00007830(me, motion, loop);
}
static u32 GetMotion(Unk_MailActor* me) {
    if (f_DllHologramMail_00000390(me->m_model)) {
        return f_DllHologramMail_00000AA8(me->m_model);
    }
    return 0;
}
//! DllHologramMail:0x00007B18 f_DllHologramMail_00007B18 set=fpreg
extern "C" void f_DllHologramMail_00007B18(Unk_MailActor* me, u32 action) {
    u8 last = me->m_action;
    switch (action) {
    default:
        f_DllHologramMail_000001F0(0, 0, 0);
        break;
    case 1:
        if (f_DllHologramMail_00000390(me->m_model)) {
            f_DllHologramMail_000003A0(me->m_model, 3);
        }
        Play(me, 3, 0);
        me->m_isMoving = 0;
        Rest(me, 1);
        f_DllHologramMail_00000648(me->m_model);
        break;
    case 2:
        Play(me, 2, 0);
    {
        u8 on = 1;
        Rest(me, on);
        me->m_isMoving = on;
    }
        break;
    case 3:
        Play(me, 5, 0);
        break;
    case 4:
        Play(me, 6, 0);
        break;
    case 5:
        Play(me, 7, 0);
        break;
    case 6:
        f_DllHologramMail_00007A34(me, -1);
        Play(me, 5, 0);
        break;
    case 7:
        f_DllHologramMail_00007A34(me, 1);
        Play(me, 5, 0);
        break;
    case 8:
        switch (last) {
        default:
            Play(me, 8, 1);
            break;
        case 4:
            Play(me, 9, 1);
            break;
        case 5:
            Play(me, 10, 1);
            break;
        }
        break;
    case 9:
        switch (GetMotion(me)) {
        case 5:
        case 8:
            Play(me, 11, 0);
            break;
        case 6:
        case 9:
            Play(me, 12, 0);
            break;
        case 7:
        case 10:
            Play(me, 13, 0);
            break;
        }
        break;
    case 10:
        if (GetMotion(me) != 4) {
            Play(me, 4, 1);
        }
        break;
    case 11:
        f_DllHologramMail_00007A34(me, -1);
        break;
    case 12:
        f_DllHologramMail_00007A34(me, 0);
        break;
    case 13:
        f_DllHologramMail_00007A34(me, 1);
        break;
    case 0:
        break;
    }
    me->m_action = action;
}
