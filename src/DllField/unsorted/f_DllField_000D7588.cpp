// file: src/main/unsorted/f_DllField_000D7588__DllField_0x000D7588.cpp
#include "types.h"
// Names are guesses.
//! DllField:0x000D7588 f_DllField_000D7588
struct Unk_CardMotion { u8 pad_0[8]; u16 first; u8 pad_A[6]; u16 second; };
struct Unk_CardState { u32 step; u32 time; };
struct Unk_Card {
    u32 unk_0;
    void* unk_4;
    u8 pad_8[0x14];
    u8 is_second;
    u8 pad_1D[2];
    u8 unk_1F;
    u8 pad_20[4];
    Unk_CardState state;
    const Unk_CardMotion* motion;
    u32 unk_30;
};
struct Unk_CardClock {
    u8 pad_0[4];
    u8 step;
    u8 wait;
    u16 time;
    u8 pad_8[2];
    u8 is_ready;
};
struct Unk_CardGame {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[4];
    void* unk_18;
    u8 pad_1C[0xC];
    Unk_Card* cards[5];
    s32 held[3];
    u8 pad_48[0xB8];
    Unk_CardClock clock;
    Unk_Card* GetHeld(u32 at) {
        u32 index = held[at];
        return cards[index];
    }
};
extern "C" {
void f_DllField_00069088(Unk_Card*, u32);
void f_DllField_000D7178(Unk_CardGame*);
u32 f_DllField_000059E0(void*, u32);
void f_DllField_00005A38(void*, u32);
void f_DllField_00005A40(void*);
void f_DllField_00068FC0(Unk_Card*, u32);
bool f_DllField_00001260(void*, u32);
void f_DllField_00068ED8(Unk_Card*);
void f_DllField_000D8838(Unk_Card*);
}
static void ResetCards(Unk_CardGame* me) {
    for (u32 i = 0; i < 3; i++) {
        me->GetHeld(i)->unk_1F = 1;
        Unk_Card* card = me->GetHeld(i);
        f_DllField_00069088(card, card->motion->first);
        card->state.step = 6;
        card->state.time = 0;
    }
}
static void EndGame(Unk_CardGame* me) {
    ResetCards(me);
    f_DllField_000D7178(me);
    me->held[0] = -1;
    me->held[1] = -1;
    me->held[2] = -1;
    for (u32 i = 0; i < 5; i++) {
        if (f_DllField_000059E0(me->unk_18, i) - 1 <= 2) {
            f_DllField_00005A38(me->unk_18, i);
        }
    }
    f_DllField_00005A40(me->unk_10);
}
static bool Tick(Unk_CardGame* me, Unk_CardClock* clock) {
    if (clock->time == 900) {
        if (clock->is_ready == 1) {
            EndGame(me);
            return true;
        }
    } else {
        clock->time++;
    }
    return false;
}
static bool HasEnded(Unk_Card* card, u32 motion) {
    return f_DllField_00001260(card->unk_4, motion);
}
extern "C" u32 f_DllField_000D7588(Unk_CardGame* me) {
    if (Tick(me, &me->clock)) {
        return 0;
    }
    switch (me->clock.step) {
    case 0: {
        Unk_Card* card = me->cards[me->held[1]];
        f_DllField_00068FC0(card, card->is_second == 0 ? card->motion->first : card->motion->second);
        me->clock.is_ready = 0;
        me->clock.step++;
        break;
    }
    case 1: {
        Unk_Card* card = me->cards[me->held[1]];
        if (HasEnded(card, card->motion->first) && HasEnded(card, card->motion->second)) {
            me->clock.is_ready = 1;
            me->clock.wait = 15;
            me->clock.step++;
        }
        return 1;
    }
    case 2:
    case 5:
        if (me->clock.wait == 0) {
            me->clock.is_ready = 0;
            me->clock.step++;
        } else {
            me->clock.wait--;
        }
        break;
    case 3:
        f_DllField_00068FC0(me->cards[me->held[0]], me->cards[me->held[0]]->motion->first);
        f_DllField_00068ED8(me->cards[me->held[0]]);
        f_DllField_00068FC0(me->cards[me->held[2]], me->cards[me->held[2]]->motion->first);
        f_DllField_00068ED8(me->cards[me->held[2]]);
        me->clock.step++;
        return 1;
    case 4:
        if (f_DllField_00001260(me->cards[me->held[0]]->unk_4, me->cards[me->held[0]]->motion->first) &&
            f_DllField_00001260(me->cards[me->held[0]]->unk_4, me->cards[me->held[0]]->unk_30) &&
            f_DllField_00001260(me->cards[me->held[2]]->unk_4, me->cards[me->held[2]]->motion->first) &&
            f_DllField_00001260(me->cards[me->held[2]]->unk_4, me->cards[me->held[2]]->unk_30)) {
            me->clock.is_ready = 1;
            me->clock.wait = 30;
            me->clock.step++;
        }
        break;
    case 6:
        f_DllField_000D8838(me->cards[me->held[1]]);
        me->clock.step = 0;
        return 1;
    }
    return 1;
}
