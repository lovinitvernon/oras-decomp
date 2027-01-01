// file: src/main/unsorted/f_DllBattle_00078BD4__DllBattle_0x00078BD4.cpp
#include "types.h"
#include <string.h>
//! DllBattle:0x00078BD4 f_DllBattle_00078BD4 set=fpreg
struct Unk_Move { u16 move; u8 points; u8 unk_3; u8 ups; u8 unk_5[9]; };
struct Unk_Mon {
    void* data;
    u32 unk_4;
    u32 experience;
    u16 species;
    u16 maxHealth;
    u16 health;
    u8 pad_12[6];
    u8 level;
    u8 pad_19[2];
    u8 flags;
    u8 pad_1C[0xDA];
    u16 stats[5];
    u8 pad_100[0xC];
    u8 efforts[10];
    Unk_Move moves[4];
    u8 pad_14E[5];
    u8 form;
};
struct Unk_Gain { u8 level; u16 health; u16 stats[5]; };
extern "C" {
void f_DllBattle_00000A48(u32, u32);
u32 f_DllBattle_00000A50(u32);
bool f_DllBattle_000009C8(void*);
void f_DllBattle_000009D8(void*, bool);
u32 f_DllBattle_00001A38(void*, u32);
void f_DllBattle_0002AAA0(Unk_Mon*, void*, void*);
void f_DllBattle_00001A48(void*, u32);
u32 f_DllBattle_00000388(void*);
u32 f_DllBattle_000006A0(void*);
void f_DllBattle_00001A50(void*, u32);
void f_DllBattle_000002E8(void*, u32, u32);
void f_DllBattle_00001A60(void*, u32, u32);
void f_DllBattle_00000488(void*, u32, u32);
}
static void Clear(Unk_Gain* gain) {
    memset(gain, 0, sizeof(Unk_Gain));
}
static void WriteMoves(Unk_Mon* me) {
    void* to = me->data;
    for (u32 i = 0; i < 4; i++) {
        f_DllBattle_000002E8(to, static_cast<u8>(i), me->moves[i].move);
        f_DllBattle_00001A60(to, static_cast<u8>(i), me->moves[i].ups);
        f_DllBattle_00000488(to, static_cast<u8>(i), me->moves[i].points);
    }
}
static u32 NeededFor(u16 species, u8 form, u8 level) {
    f_DllBattle_00000A48(species, form);
    return f_DllBattle_00000A50(level);
}
extern "C" bool f_DllBattle_00078BD4(Unk_Mon* me, u32* amount, Unk_Gain* gain) {
    if (me->level < 100) {
        void* data = me->data;
        u32 experience = me->experience;
        u32 sum = *amount + experience;
        u32 needed = NeededFor(me->species, me->form, me->level + 1);
        if (sum >= needed) {
            u32 used = needed - experience;
            u16 health = me->maxHealth;
            bool state = f_DllBattle_000009C8(data);
            u16 a = f_DllBattle_00001A38(me->data, 1);
            u16 b = f_DllBattle_00001A38(me->data, 2);
            u16 c = f_DllBattle_00001A38(me->data, 3);
            u16 d = f_DllBattle_00001A38(me->data, 4);
            u16 e = f_DllBattle_00001A38(me->data, 5);
            f_DllBattle_0002AAA0(me, me->efforts, data);
            me->experience = experience + used;
            f_DllBattle_00001A48(data, me->experience);
            me->maxHealth = f_DllBattle_00000388(me->data);
            me->level = f_DllBattle_000006A0(data);
            u16 more = me->maxHealth - health;
            gain->stats[0] = f_DllBattle_00001A38(me->data, 1);
            gain->stats[1] = f_DllBattle_00001A38(me->data, 2);
            gain->stats[2] = f_DllBattle_00001A38(me->data, 3);
            gain->stats[3] = f_DllBattle_00001A38(me->data, 4);
            gain->stats[4] = f_DllBattle_00001A38(me->data, 5);
            if ((me->flags & 0x20) == 0) {
                me->stats[0] = gain->stats[0];
                me->stats[1] = gain->stats[1];
                me->stats[2] = gain->stats[2];
                me->stats[3] = gain->stats[3];
                me->stats[4] = gain->stats[4];
            }
            gain->level = me->level;
            gain->health = more;
            gain->stats[0] -= a;
            gain->stats[1] -= b;
            gain->stats[2] -= c;
            gain->stats[3] -= d;
            gain->stats[4] -= e;
            me->health += more;
            f_DllBattle_00001A50(data, me->health);
            WriteMoves(me);
            f_DllBattle_000009D8(data, state);
            *amount -= used;
            return true;
        }
        me->experience = sum;
        f_DllBattle_00001A48(data, sum);
    }
    if (gain != 0) {
        Clear(gain);
    }
    return false;
}
