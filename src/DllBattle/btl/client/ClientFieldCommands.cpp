#include "DllBattle/BattleCommander.h"

// What a client changes on its own field, and two questions it asks itself (guesses).

struct Unk_Started {
    u32 effect;
    u32 time;
};

extern "C" {
u16 f_DllBattle_00077808(Unk_Condition time);
bool f_DllBattle_000762EC(Unk_Commander* me, u32 type, BattlePokemon* target);
bool f_DllBattle_00076E3C(Unk_Commander* me, BattlePokemon* pokemon, u32 a);
bool f_DllBattle_00079B78(Unk_Commander* me, BattlePokemon* pokemon, u32 move, u32 a);
}

static Unk_Condition Time(u32 raw) {
    Unk_Condition time;
    time.raw = raw;
    return time;
}

static void Start(Unk_Rules* rules, u8 effect, Unk_Condition time) {
    if (effect >= 11) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (effect == 10) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    f_DllBattle_000776C0(rules, effect, time, 0);
}

//! DllBattle:0x00009BC8 f_DllBattle_00009BC8 set=fpreg
extern "C" bool f_DllBattle_00009BC8(Unk_Commander* me, u32* step, const u32* args) {
    Unk_Started what = {args[0], args[1]};
    Start(me->rules, static_cast<u8>(what.effect), Time(what.time));
    return true;
}

//! DllBattle:0x0000CF54 f_DllBattle_0000CF54
extern "C" bool f_DllBattle_0000CF54(Unk_Commander* me, u32* step, const u32* args) {
    Unk_Condition time;
    time.raw = args[1];
    f_DllBattle_000761E4(me->rules, static_cast<u8>(args[0]), time);
    return true;
}

static bool IsOn(Unk_Rules* rules, u32 effect) {
    if (effect < 11) {
        return rules->effects[effect] != 0;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return false;
}

//! DllBattle:0x0000D060 f_DllBattle_0000D060 set=fpreg
extern "C" bool f_DllBattle_0000D060(Unk_Commander* me, u32* step, const u32* args) {
    u8 effect = args[0];
    Unk_Rules* rules = me->rules;
    if (effect >= 11) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (IsOn(rules, effect)) {
        if (rules->factors[effect] != 0) {
            f_DllBattle_00051104(rules->factors[effect]);
            rules->factors[effect] = 0;
        }
        f_DllBattle_00076134(rules, effect);
    }
    return true;
}

static Unk_Party* PartyOf(Unk_Field* field, u8 side) {
    if (side >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return &field->parties[side];
}

//! DllBattle:0x0000B664 f_DllBattle_0000B664
extern "C" bool f_DllBattle_0000B664(Unk_Commander* me, u32* step, const u32* args) {
    u8 side = args[0];
    f_DllBattle_00076970(me->rule, PartyOf(me->field, side), side);
    return true;
}

static void SetTold(u8 (*told)[10], u8 kind, u8 at) {
    if (at < 10 && kind < 5) {
        told[kind][at] = 1;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}

//! DllBattle:0x0000CAD0 f_DllBattle_0000CAD0
extern "C" bool f_DllBattle_0000CAD0(Unk_Commander* me, u32* step, const u32* args) {
    SetTold(data_DllBattle_00007ABA, args[0], args[1]);
    return true;
}

static void ClearTold(u8 (*told)[10], u8 kind, u8 at) {
    if (at < 10 && kind < 5) {
        told[kind][at] = 0;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}

//! DllBattle:0x0000D0E8 f_DllBattle_0000D0E8
extern "C" bool f_DllBattle_0000D0E8(Unk_Commander* me, u32* step, const u32* args) {
    ClearTold(data_DllBattle_00007ABA, args[0], args[1]);
    return true;
}

static void Swap(Unk_Party* party, u32 a, u32 b) {
    if (a >= party->count) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (b >= party->count) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    BattlePokemon* first = party->pokemon[a];
    party->pokemon[a] = party->pokemon[b];
    party->pokemon[b] = first;
}

//! DllBattle:0x00008244 f_DllBattle_00008244 set=fpreg
extern "C" bool f_DllBattle_00008244(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0: {
            u8 side = args[0];
            u8 a = args[1];
            u8 b = args[2];
            u32 first = f_DllBattle_00077F28(me->rule, a);
            u32 second = f_DllBattle_00077F28(me->rule, b);
            u32 one = f_DllBattle_00078E88(me->rule, a);
            u32 two = f_DllBattle_00078E88(me->rule, b);
            Unk_Party* party = PartyOf(me->field, side);
            Swap(party, first, second);
            f_DllBattle_00077E70(me->view, side, one, two, first, second);
            (*step)++;
            break;
        }
        case 1:
            if (f_DllBattle_00077E40(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x0000CC50 f_DllBattle_0000CC50 set=fpreg
extern "C" bool f_DllBattle_0000CC50(Unk_Commander* me, BattlePokemon* user, BattlePokemon* target) {
    if (user->conditions[CONDITION_CHOICE_ITEM].kind != 0) {
        u16 move = f_DllBattle_00077808(user->conditions[CONDITION_CHOICE_ITEM]);
        if (move != 0) {
            if (!f_DllBattle_00000438(move)) {
                if (f_DllBattle_000003E0(me->random, 2) == 0) {
                    return true;
                }
                return false;
            }
            u32 type = f_DllBattle_00000440(move);
            if (f_DllBattle_00076D1C(type, f_DllBattle_00076DB0(target)) == 0 ||
                f_DllBattle_000762EC(me, type, target)) {
                if (f_DllBattle_00076E3C(me, target, 8)) {
                    if (f_DllBattle_000003E0(me->random, 3) < 2) {
                        return true;
                    }
                } else if (f_DllBattle_00076E3C(me, target, 7)) {
                    if (f_DllBattle_000003E0(me->random, 2) == 0) {
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

static bool HasMove(const BattlePokemon* pokemon, u8 i) {
    if (i < pokemon->moveCount) {
        return pokemon->moves[i].now.points != 0;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return false;
}

//! DllBattle:0x0000E0B4 f_DllBattle_0000E0B4 set=fpreg
extern "C" u32 f_DllBattle_0000E0B4(Unk_Commander* me, BattlePokemon* pokemon, u8* usable) {
    u32 first = 4;
    u8 count = pokemon->moveCount;
    u8 i;
    for (i = 0; i < count; i++) {
        if (HasMove(pokemon, i)) {
            usable[i] = !f_DllBattle_00079B78(me, pokemon, pokemon->moves[i].now.move, 0);
            if (first == 4 && usable[i] != 0) {
                first = i;
            }
        } else {
            usable[i] = 0;
        }
    }
    for (; i < 4; i++) {
        usable[i] = 0;
    }
    return first;
}
