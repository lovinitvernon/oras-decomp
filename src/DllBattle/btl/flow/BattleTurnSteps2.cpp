#include "DllBattle/BattleFlow.h"

// Carrying a move out: whom it misses, what it is like and what is told of the damage (guesses).

extern "C" {
u32 f_DllBattle_00067880(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_BattlePokemon* target, const Unk_HitInfo* hit,
                         u8* sharp);
u8 f_DllBattle_00077808(Unk_Condition time);
}

static void Tell(Unk_Flow* flow, u32 text, u32 pokemon) {
    f_DllBattle_0007132C(flow->queue, 0x6A, text, pokemon, 0xFFFF0000);
}

static bool Skips(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_BattlePokemon* target, const Unk_HitInfo* hit) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(4, target->Id());
    f_DllBattle_0007180C(0x12, hit->move);
    f_DllBattle_00071748(0x53, 0);
    f_DllBattle_000716F0(flow, 0x1C);
    if (f_DllBattle_00071668(0x53) != 0) {
        f_DllBattle_000715CC();
        return true;
    }
    f_DllBattle_000715CC();
    return false;
}

static Unk_BattlePokemon* First(Unk_Targets* list) {
    u8 index = 0;
    return index < list->count ? list->pokemon[index] : 0;
}

//! DllBattle:0x000690C4 f_DllBattle_000690C4
extern "C" void f_DllBattle_000690C4(Unk_Flow* flow, const Unk_HitInfo* hit, Unk_BattlePokemon* user,
                                     Unk_Targets* list) {
    if (list->all == 1 && First(list) == user) {
        return;
    }
    list->at = 0;
    Unk_BattlePokemon* pokemon;
    while ((pokemon = list->Next()) != 0) {
        if (!Skips(flow, user, pokemon, hit)) {
            u8 sharp;
            if (f_DllBattle_00067880(flow, user, pokemon, hit, &sharp) == 0) {
                f_DllBattle_0006F4C8(list, pokemon);
                if (sharp != 0) {
                    u8 id = pokemon->Id();
                    f_DllBattle_0007132C(flow->queue, 0x69, 0xE2, id, f_DllBattle_0007A770(id), 0xFFFF0000);
                    f_DllBattle_00071F78(flow->queue, 0x63, id, 0);
                } else {
                    Tell(flow, 0xD5, pokemon->Id());
                }
            }
        }
    }
}

static s32 FindLabel(u32 label) {
    u32 i = data_DllBattle_00007364.top;
    while (i < 0x60 && data_DllBattle_00007364.labels[i] != 0) {
        if (data_DllBattle_00007364.labels[i] == label) {
            return i;
        }
        i++;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return -1;
}

static void Open(u32 label) {
    u16 wanted = label;
    s32 i = FindLabel(wanted);
    if (i >= 0) {
        data_DllBattle_00007364.kinds[i] = 1;
    }
}

//! DllBattle:0x0006F9A0 f_DllBattle_0006F9A0
extern "C" void f_DllBattle_0006F9A0(Unk_Flow* flow, u16 move, Unk_BattlePokemon* pokemon, Unk_HitInfo* hit) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, pokemon->Id());
    f_DllBattle_00071748(0x16, f_DllBattle_00000440(move));
    f_DllBattle_0007126C(0x1D, f_DllBattle_00076DB0(pokemon));
    f_DllBattle_0007126C(0x1B, f_DllBattle_00000860(move));
    f_DllBattle_0007126C(0x1C, f_DllBattle_000004A0(move, 0x1B));
    f_DllBattle_00071748(0x4C, 0);
    if (pokemon->conditions[36].kind != 0) {
        f_DllBattle_0006B618(0x16, f_DllBattle_00077808(pokemon->conditions[36]));
    }
    f_DllBattle_000716F0(flow, 0x28);
    Open(0x16);
    f_DllBattle_000716F0(flow, 0x29);
    hit->move = move;
    hit->unk_2 = move;
    hit->type = f_DllBattle_00071668(0x16);
    hit->types = f_DllBattle_00071668(0x1D);
    hit->kind = f_DllBattle_00071668(0x1B);
    hit->power = f_DllBattle_00071668(0x1C);
    hit->unk_C = 0;
    hit->unk_10 = 0;
    if (f_DllBattle_00071668(0x4C) != 0) {
        hit->type = 18;
    }
    f_DllBattle_000715CC();
}

static bool Taken(const Unk_Targets* list, const Unk_BattlePokemon* pokemon, u32* amount) {
    for (u32 i = 0; i < list->count; i++) {
        if (list->pokemon[i] == pokemon && list->unk_50[i] != 0) {
            *amount = list->unk_28[i] + list->unk_3C[i];
            return true;
        }
    }
    f_DllBattle_000003A8(0, 0, 0);
    return false;
}

static bool Kept(const Unk_Targets* list, const Unk_BattlePokemon* pokemon, u32* amount) {
    for (u32 i = 0; i < list->count; i++) {
        if (list->pokemon[i] == pokemon && list->unk_50[i] == 1) {
            *amount = list->unk_28[i];
            return true;
        }
    }
    return false;
}

//! DllBattle:0x000713FC f_DllBattle_000713FC set=fpreg
extern "C" void f_DllBattle_000713FC(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_Targets* list, const Unk_HitInfo* hit,
                                     u32 kind, u32 decoys, u32 event) {
    u32 total = 0;
    u32 found = 0;
    u32 count = list->count;
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(0x4E, kind);
    f_DllBattle_0007180C(0x12, hit->move);
    f_DllBattle_0007180C(0x16, hit->type);
    f_DllBattle_0007180C(0x1B, hit->kind);
    for (u32 i = 0; i < count; i++) {
        Unk_BattlePokemon* pokemon = list->Get(i);
        u32 amount;
        if (decoys != 0 ? Kept(list, pokemon, &amount) : Taken(list, pokemon, &amount)) {
            total += amount;
            f_DllBattle_0007180C(static_cast<u8>(found + 6), pokemon->Id());
            found++;
        }
    }
    if (found != 0) {
        f_DllBattle_0007180C(5, found);
        f_DllBattle_00071748(0x48, 0);
        f_DllBattle_00071748(0x49, 0);
        f_DllBattle_0007180C(0x33, total);
        f_DllBattle_000716F0(flow, 0x8B);
        if (f_DllBattle_00071668(0x49) == 0) {
            f_DllBattle_000716F0(flow, event);
        }
    }
    f_DllBattle_000715CC();
}
