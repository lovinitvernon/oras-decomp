#include "DllBattle/BattleCommander.h"

// What a client is asked: what it does next, and whom it may still send (guesses).

struct Unk_Asker {
    u8 unk_0[0x58];
    u8 random[0x50];
    const void* answer;
    u32 size;
    u8 unk_B0[0x1C];
    u8 mode;
};

struct Unk_Near {
    u16 countA;
    u16 countB;
    u8 a[5];
    u8 b[5];
};

struct Unk_ClientLike {
    Unk_Rule* rule;
    u32 unk_4;
    Unk_Field* field;
    u8 unk_C[0xAC];
    Unk_Party* party;
    u8 front;
    u8 unk_BD[0x117];
    s8 chosen[6];
};

extern "C" {
extern const Unk_Near data_DllBattle_000DBEA8[];
u32 f_DllBattle_00076EF4(Unk_ClientLike* client, Unk_BattlePokemon* pokemon, Unk_BattlePokemon* target, u32 level);
}

static void Answer(Unk_Asker* me, const void* data, u32 size) {
    me->answer = data;
    me->size = size;
}

//! DllBattle:0x0000F0B0 f_DllBattle_0000F0B0
extern "C" u32 f_DllBattle_0000F0B0(Unk_Asker* me) {
    u8 next = me->mode;
    u32 roll = f_DllBattle_000003E0(me->random, 0x64);
    switch (next) {
        default:
            if (roll < 0x32) {
                next = 1;
            } else {
                next = 2;
            }
            break;
        case 0:
            if (roll < 0x1E) {
                next = 2;
            } else if (roll < 0x3C) {
                next = 1;
            } else {
                next = 0;
            }
            break;
        case 2:
            if (roll < 0x28) {
                next = 1;
            } else {
                next = 0;
            }
            break;
        case 1:
            if (roll < 0x28) {
                next = 2;
            } else {
                next = 0;
            }
            break;
    }
    me->mode = next;
    Answer(me, &me->mode, 1);
    return true;
}

static const Unk_Near* NearOf(u32 at) {
    if (at >= 6) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return &data_DllBattle_000DBEA8[at];
}

//! DllBattle:0x0006D13C f_DllBattle_0006D13C set=fpreg
extern "C" u32 f_DllBattle_0006D13C(u32 first, u32 second) {
    const Unk_Near* near = NearOf(first);
    for (u32 i = 0; i < near->countA; i++) {
        if (near->a[i] == second) {
            return 1;
        }
    }
    for (u32 i = 0; i < near->countB; i++) {
        if (near->b[i] == second) {
            return 1;
        }
    }
    return 0;
}

static bool IsUp(Unk_BattlePokemon* pokemon) {
    return f_DllBattle_0007A934(pokemon, 13) != 0;
}

//! DllBattle:0x00076850 f_DllBattle_00076850 set=fpreg
extern "C" u32 f_DllBattle_00076850(Unk_ClientLike* client, u32* text) {
    if (IsUp(client->party->Get(1))) {
        *text = 0x16;
        return 4;
    }
    if (IsUp(client->party->Get(2))) {
        *text = 0x26;
        return 4;
    }
    return 0;
}

static u32 FirstOf(const Unk_ClientLike* client) {
    u32 first = client->front;
    if (client->rule->setup->mode == 3) {
        first = 3;
    }
    return first;
}

static bool Chosen(const Unk_ClientLike* client, u8 index) {
    for (u32 i = 0; i < 6; i++) {
        if (client->chosen[i] == index) {
            return true;
        }
    }
    return false;
}

//! DllBattle:0x00076E3C f_DllBattle_00076E3C set=fpreg
extern "C" bool f_DllBattle_00076E3C(Unk_ClientLike* client, Unk_BattlePokemon* target, u32 level) {
    u32 count = client->party->count;
    u32 first = FirstOf(client);
    for (u32 i = first; i < count; i++) {
        if (!Chosen(client, i) && f_DllBattle_00076EF4(client, client->party->Get(i), target, level) != 0) {
            return true;
        }
    }
    return false;
}
