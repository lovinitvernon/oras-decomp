#include "types.h"

// Adds to one of the six values a pokemon gains by fighting: 0xFC at most in one, 0x1FE in all (all names are guesses).

struct Unk_Efforts {
    u16 all;
    u8 a;
    u8 b;
    u8 c;
    u8 d;
    u8 e;
    u8 f;
    u8 unk_8;
    bool changed;
};

struct Unk_Learner {
    u8 unk_0[0x10C];
    Unk_Efforts efforts;
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
}

static u8* Find(Unk_Efforts* me, u32 kind) {
    switch (kind) {
        case 0:
            return &me->a;
        case 1:
            return &me->b;
        case 2:
            return &me->c;
        case 5:
            return &me->d;
        case 3:
            return &me->e;
        case 4:
            return &me->f;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

static void Add(Unk_Efforts* me, u32 kind, u32 by) {
    if (by == 0) {
        return;
    }
    if (me->all >= 0x1FE) {
        return;
    }
    u32 all = me->all + by;
    if (all > 0x1FE) {
        by = static_cast<u8>(by - all + 0x1FE);
        if (by == 0) {
            return;
        }
    }
    u8* value = Find(me, kind);
    if (value == 0) {
        return;
    }
    u32 sum = *value + by;
    if (sum > 0xFC) {
        by = static_cast<u8>(by - sum + 0xFC);
    }
    *value += by;
    me->all += by;
    me->changed = true;
}

//! DllBattle:0x00076B00 f_DllBattle_00076B00
extern "C" void f_DllBattle_00076B00(Unk_Learner* me, u32 kind, u32 by) {
    Add(&me->efforts, kind, by);
}
