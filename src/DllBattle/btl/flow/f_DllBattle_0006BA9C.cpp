// file: src/DllBattle/btl/flow/f_DllBattle_0006BA9C.cpp
#include "DllBattle/BattlePokemon.h"
#include "types.h"
// Swaps the pokemon in front of two partners. Names are guesses.
struct Unk_Party { BattlePokemon* mons[6]; u8 count; };
extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_00079794(const Unk_Party*);
u32 f_DllBattle_00000850(void*, u32);
u32 f_DllBattle_0007A934(BattlePokemon*, u32);
u8 f_DllBattle_00072018(void*, u8);
u8 f_DllBattle_00077F28(void*, u8);
u32 f_DllBattle_00071F78(void* queue, u8 kind, ...);
void f_DllBattle_0006DBB8(void*, u8, u8, u8, bool);
void f_DllBattle_0006DAA8(void*, u8, u8, u8);
}
struct Unk_Parties {
    u32 unk_0;
    Unk_Party parties[4];
    Unk_Party* Get(u8 who) {
        if (who >= 4) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return &parties[who];
    }
};
struct Unk_Rule { u8 unk_0; u8 kind; };
struct Unk_Setup { u8 pad_0[0x10]; Unk_Rule* rule; u8 pad_14[0x801]; u8 who; };
struct Unk_Self {
    u32 unk_0;
    Unk_Setup* setup;
    Unk_Parties* parties;
    void* queue;
    u8 pad_10[0x11fc];
    u8 order[4];
};
//! DllBattle:0x0006BA9C f_DllBattle_0006BA9C set=fpreg
static u8 Other(u8 who) {
    who &= 1;
    return who ^ 1;
}
static bool IsFront(BattlePokemon* mon) { return f_DllBattle_0007A934(mon, VALUE_HEALTH) != 0; }
static bool IsReady(BattlePokemon* const& mon) {
    return !f_DllBattle_00000850(mon->savedPokemon, 2) && IsFront(mon);
}
static BattlePokemon* FindReady(const Unk_Party* party) {
    for (s32 i = 0; i < party->count; i++) {
        BattlePokemon* mon = party->mons[i];
        if (IsReady(mon)) {
            return party->mons[i];
        }
    }
    return 0;
}
extern "C" void f_DllBattle_0006BA9C(Unk_Self* me) {
    if (me->setup->rule->kind != 2) {
        return;
    }
    u8 left = me->setup->who;
    u8 right = Other(left);
    if (left > right) {
        u8 kept = left;
        left = right;
        right = kept;
    }
    const Unk_Party* first = me->parties->Get(left);
    const Unk_Party* second = me->parties->Get(right);
    if (f_DllBattle_00079794(first) != 1 || f_DllBattle_00079794(second) != 1) {
        return;
    }
    BattlePokemon* a = FindReady(first);
    BattlePokemon* b = FindReady(second);
    u8 placeA = a->id;
    u8 placeB = b->id;
    u8 slotA = f_DllBattle_00072018(me->order, placeA);
    u8 slotB = f_DllBattle_00072018(me->order, placeB);
    if (slotA == 10 || slotB == 10) {
        return;
    }
    u8 atA = f_DllBattle_00077F28(me->setup, slotA);
    u8 atB = f_DllBattle_00077F28(me->setup, slotB);
    if (atA != atB || slotA == 2 || slotA == 3) {
        return;
    }
    void* queue = me->queue;
    f_DllBattle_00071F78(queue, 0x5c, left, atA, right, atB);
    f_DllBattle_0006DBB8(me, left, atA, 1, true);
    f_DllBattle_0006DBB8(me, right, atB, 1, true);
    f_DllBattle_0006DAA8(me, left, atA, 1);
    f_DllBattle_0006DAA8(me, right, atB, 1);
}
