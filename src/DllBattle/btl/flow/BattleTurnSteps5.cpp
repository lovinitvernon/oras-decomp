#include "DllBattle/BattleFlow.h"

// Small steps of a turn (guesses).

struct Unk_Area_73038 {
    void* made;
    u8 unk_4[0x24];
    u32 unk_28;
    u32 unk_2C;
    u8 unk_30[8];
};

struct Unk_Set_73038 {
    u8 unk_0[0x4B];
    u8 kind;
    u8 unk_4C[0x10];
    void* parties[4];
    void* others[4];
};

struct Unk_R_73038 {
    void* heap;
    u8 unk_4[0xC];
    Unk_Set_73038* setup;
    u8 unk_14[0x44];
    void* first[4];
    void* second[4];
    u8 unk_78[4];
    void* extra;
    u8 unk_80[0x795];
    u8 mine;
    u8 unk_816[0x22];
    Unk_Area_73038 areas[4];
};

extern "C" {
void* f_DllBattle_00000258(void*, u32);
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_00000478(void*, u32);
u32 f_DllBattle_00000690(void*);
void f_DllBattle_00000718(void*, u32);
u32 f_DllBattle_00000740(void*);
void f_DllBattle_0006E190(Unk_Flow*, BattlePokemon*, u32, u32);
}

//! DllBattle:0x0006AF1C f_DllBattle_0006AF1C set=fpreg
extern "C" u32 f_DllBattle_0006AF1C(Unk_Flow* flow, BattlePokemon* pokemon, u32 a) {
    u32 held = a != 0 ? f_DllBattle_00075DB4(pokemon, 2) : 0;
    u32 free = 0;
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, pokemon->Id());
    f_DllBattle_00071748(0x53, held);
    f_DllBattle_00071748(0x42, free);
    f_DllBattle_000716F0(flow, 0x12);
    if (pokemon->conditions[21].kind != 0) {
        f_DllBattle_0006B618(0x42, 1);
    }
    if (pokemon->conditions[CONDITION_SMACK_DOWN].kind != 0) {
        f_DllBattle_0006B618(0x42, 1);
    }
    if (pokemon->conditions[CONDITION_TELEKINESIS].kind != 0 ||
        pokemon->conditions[CONDITION_MAGNET_RISE].kind != 0) {
        f_DllBattle_0006B618(0x53, 1);
    }
    u8 stopped = f_DllBattle_00071668(0x53);
    u8 out = f_DllBattle_00071668(0x42);
    f_DllBattle_000715CC();
    if (out == 0 && stopped != 0) {
        return 1;
    }
    return 0;
}

static void Lower(BattlePokemon* pokemon, u16 amount) {
    if (pokemon->health > amount) {
        pokemon->health -= amount;
    } else {
        pokemon->health = 0;
        f_DllBattle_00000400(pokemon->savedPokemon);
    }
}

static void Tell(void* queue, u32 kind, u8 id, u16 amount) {
    if (kind != 0) {
        f_DllBattle_00071F78(queue, 2, id, amount);
    } else {
        f_DllBattle_00071F78(queue, 1, id, amount);
    }
}

//! DllBattle:0x0006D748 f_DllBattle_0006D748 set=fpreg
extern "C" void f_DllBattle_0006D748(Unk_Flow* flow, BattlePokemon* pokemon, u32 amount, u32 kind) {
    if (f_DllBattle_00000868(flow->rule->setup, 4) == 0) {
        Lower(pokemon, amount);
        Tell(flow->queue, kind, pokemon->Id(), amount);
    }
}

static BattlePokemon* Get(Unk_Field* all, u32 i) {
    if (i >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (all->pokemon[i] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return all->pokemon[i];
}

//! DllBattle:0x0006E128 f_DllBattle_0006E128 set=fpreg
extern "C" void f_DllBattle_0006E128(Unk_Flow* me, u8 i, u32 a, u32 b) {
    f_DllBattle_0006E190(me, Get(me->field, i), a, b);
}

static void Fix(void* party) {
    u32 count = f_DllBattle_00000690(party);
    for (u32 i = 0; i < count; i++) {
        void* pokemon = f_DllBattle_00000258(party, i);
        if (f_DllBattle_00000740(pokemon) == 0x2CC) {
            f_DllBattle_00000478(pokemon, 1);
        }
    }
}

//! DllBattle:0x00073038 f_DllBattle_00073038
extern "C" void f_DllBattle_00073038(Unk_R_73038* me, u32 i, u32 value) {
    if (me->first[i] != 0) {
        f_DllBattle_00000718(me->first[i], value);
        f_DllBattle_00000718(me->second[i], value);
        Fix(me->first[i]);
        Fix(me->second[i]);
    }
}

//! DllBattle:0x0007C730 f_DllBattle_0007C730
extern "C" void f_DllBattle_0007C730(Unk_Party* me, BattlePokemon* pokemon) {
    if (me->count >= 6) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    me->pokemon[me->count++] = pokemon;
}
