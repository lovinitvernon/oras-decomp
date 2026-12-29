#include "DllBattle/BattlePokemon.h"
#include "types.h"

// Adds to one of the six values a pokemon gains by fighting: 0xFC at most in one, 0x1FE in all.
// The kinds are numbered as in the save data: 0 health, 1 attack, 2 defense, 3 special attack, 4 special defense, 5 speed.

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
}

static u8* Find(BattleEfforts* me, u32 kind) {
    switch (kind) {
        case 0:
            return &me->health;
        case 1:
            return &me->attack;
        case 2:
            return &me->defense;
        case 5:
            return &me->speed;
        case 3:
            return &me->specialAttack;
        case 4:
            return &me->specialDefense;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

static void Add(BattleEfforts* me, u32 kind, u32 by) {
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
extern "C" void f_DllBattle_00076B00(BattlePokemon* me, u32 kind, u32 by) {
    Add(&me->efforts, kind, by);
}
