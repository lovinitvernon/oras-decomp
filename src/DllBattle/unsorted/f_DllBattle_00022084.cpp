// file: src/main/unsorted/f_DllBattle_00022084.cpp
#include "DllBattle/BattlePokemon.h"
#include "types.h"

// A move hits the substitute of its target (all names are guesses).

struct Unk_Flow {
    u8 unk_0[0xC];
    void* queue;
    u8 unk_10[0x11FC];
    u8 table[4];
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_000004A0(u16 move, u32 what);
u32 f_DllBattle_00000858(u16 move);
void f_DllBattle_00025700(Unk_Flow* flow, const u16* move, BattlePokemon* user, BattlePokemon* target, u32 amount,
                          u32 decoy);
u32 f_DllBattle_00067090(Unk_Flow* flow, BattlePokemon* user, u32 count, const u8* kinds, BattlePokemon** list, u32 a);
void f_DllBattle_00068568(Unk_Flow* flow, BattlePokemon* user, BattlePokemon* target, const u16* move, u8 kind,
                          u32 amount, u32 critical, u32 decoy);
u32 f_DllBattle_00069C34(Unk_Flow* flow, BattlePokemon* user, BattlePokemon* target, u16 value);
void f_DllBattle_0007132C(void* queue, u8 effect, ...);
void f_DllBattle_00071F78(void* queue, u8 effect, ...);
u8 f_DllBattle_00072018(void* table, u8 pokemon);
u8 f_DllBattle_0007A770(u32 pokemon);
}

// the arguments of a text end with this
#define TEXT_END 0xFFFF0000

static void Say(Unk_Flow* flow, u32 text, const BattlePokemon* pokemon) {
    u8 id = pokemon->id;
    f_DllBattle_0007132C(flow->queue, 0x6A, text, id, TEXT_END);
}

static void SayCritical(Unk_Flow* flow, const BattlePokemon* user, const u8& critical) {
    switch (critical) {
        case 0:
            break;
        case 1:
            f_DllBattle_0007132C(flow->queue, 0x69, 0x54, TEXT_END);
            break;
        default: {
            u8 id = user->id;
            f_DllBattle_0007132C(flow->queue, 0x69, 0xE3, id, f_DllBattle_0007A770(id), TEXT_END);
            f_DllBattle_00071F78(flow->queue, 0x63, id, 0);
            break;
        }
    }
}

static void ShowHit(Unk_Flow* flow, const BattlePokemon* pokemon, u8 kind, const u16* move) {
    void* queue = flow->queue;
    u8 id = pokemon->id;
    f_DllBattle_00071F78(queue, 0x60, id, kind, *move);
}

// takes that much from the substitute; whether it broke
static bool Hit(BattlePokemon* pokemon, u16* amount) {
    if (pokemon->substituteHealth == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (pokemon->substituteHealth <= *amount) {
        *amount = pokemon->substituteHealth;
        pokemon->substituteHealth = 0;
        return true;
    }
    pokemon->substituteHealth -= *amount;
    return false;
}

static void Break(Unk_Flow* flow, BattlePokemon* pokemon) {
    u8 id = pokemon->id;
    u8 place = f_DllBattle_00072018(flow->table, id);
    Say(flow, 0x31A, pokemon);
    pokemon->substituteHealth = 0;
    f_DllBattle_00071F78(flow->queue, 0x2C, id);
    f_DllBattle_00071F78(flow->queue, 0x5E, place);
}

// that many hundredths, to the nearest
static u32 Part(u32 value, u32 percent) {
    u32 all = value * percent;
    u32 rest = all % 100;
    u32 share = all / 100;
    if (rest >= 50) {
        share++;
    }
    return share;
}

// some moves give a part of it back to the user
static void Drain(Unk_Flow* flow, const u16* move, BattlePokemon* user, BattlePokemon* target, u16 amount) {
    if (f_DllBattle_00000858(*move) == 8) {
        u32 rate = f_DllBattle_000004A0(*move, 0x19);
        if (f_DllBattle_00069C34(flow, user, target, Part(amount, rate))) {
            Say(flow, 0x389, target);
        }
    }
}

//! DllBattle:0x00022084 f_DllBattle_00022084 set=fpreg
extern "C" u16 f_DllBattle_00022084(Unk_Flow* flow, BattlePokemon* user, BattlePokemon* target, u16 amount, u8 kind,
                                    u8 critical, const u16* move) {
    ShowHit(flow, target, kind, move);
    Say(flow, 0x317, target);
    f_DllBattle_00067090(flow, user, 1, &kind, &target, 0);
    SayCritical(flow, user, critical);
    if (Hit(target, &amount)) {
        Break(flow, target);
    }
    Drain(flow, move, user, target, amount);
    f_DllBattle_00025700(flow, move, user, target, amount, 1);
    f_DllBattle_00068568(flow, user, target, move, kind, amount, critical != 0, 1);
    return amount;
}
