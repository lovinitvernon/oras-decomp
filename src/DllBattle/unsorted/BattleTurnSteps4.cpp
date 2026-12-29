#include "DllBattle/BattleFlow.h"

// Steps of a turn, and what is written back to a pokemon after it (guesses).

struct Unk_Walker {
    u8 side;
    u8 at;
    u8 done;
    u8 unk_3;
};

struct Unk_RuleRecord {
    u8 unk_0[0x3418];
    u8 data[4];
};

struct Unk_RuleSetup {
    u8 unk_0;
    u8 unk_1[0x7B];
    Unk_RuleRecord** rec;
    u8 unk_80[0x33];
    u8 unk_B3;
};

struct Unk_RuleParty {
    u8 unk_0[0x10];
    Unk_RuleSetup* setup;
    u8 unk_14[0x418];
    Unk_Party party;
    u8 unk_448[0x3C0];
    u32 unk_808;
    u8 unk_80C[0x10];
    u8 unk_81C_0 : 4;
    u8 unk_81C_4 : 1;
    u8 unk_81C_5 : 3;
};

struct Unk_MoveSetup {
    u8 unk_0[0x4B];
    u8 unk_4B;
    u8 unk_4C[0x34];
    void* unk_80;
};

struct Unk_MoveRule {
    u8 unk_0[0x10];
    Unk_MoveSetup* setup;
    u8 unk_14[0xA34];
    u16 moves[3];
    u16 moveCount;
};

struct Unk_Talk {
    Unk_MoveRule* rule;
    u8 unk_4[0x29C];
    u16 unk_2A0;
    u16 unk_2A2;
};

struct Unk_Side2 {
    u16 a;
    u16 kind;
};

struct Unk_Asker {
    u8 unk_0[0x54];
    void* unk_54;
    u8 unk_58[0x38];
    u8 unk_90;
};

extern "C" {
BattlePokemon* f_DllBattle_00079530(Unk_Rule*, Unk_Field*, BattlePokemon*);
u32 f_DllBattle_00026018(Unk_Flow*, BattlePokemon*, BattlePokemon*, Unk_HitInfo*, u32);
void f_DllBattle_0002AAA0(BattlePokemon* pokemon, void* a, void* data);
void f_DllBattle_00001A48(void* data, u32 a);
void f_DllBattle_00001A50(void* data, u32 a);
void f_DllBattle_00001A58(void* data, u32 a);
void f_DllBattle_00001A60(void* data, u32 a, u32 i);
void f_DllBattle_000002E8(void* data, u32 i, u32 move);
void f_DllBattle_00000488(void* data, u32 a, u32 i);
void f_DllBattle_00000738(void* data, u32 item);
u32 f_DllBattle_00001A68(void*, u32);
bool f_DllBattle_00000318(void*, u32, u32, u32);
void f_DllBattle_0007AD00(void*, const Unk_Side2** out);
}

static BattlePokemon* Get(Unk_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

//! DllBattle:0x00069A1C f_DllBattle_00069A1C set=fpreg
extern "C" u32 f_DllBattle_00069A1C(Unk_Flow* flow, u8 first, u8 second, u16 move) {
    BattlePokemon* user = Get(flow->field, first);
    BattlePokemon* target = Get(flow->field, second);
    flow->unk_1080++;
    if (target->hasIllusion) {
        target = f_DllBattle_00079530(flow->rule, flow->field, target);
    }
    Unk_HitInfo hit;
    f_DllBattle_0006F9A0(flow, move, user, &hit);
    u32 result = f_DllBattle_00026018(flow, user, target, &hit, 0);
    flow->unk_1080--;
    return result;
}

static Unk_Entry::One* Side(Unk_Entry* entry, u8 side) {
    return entry->one[side].side != 0xFF ? &entry->one[side] : 0;
}

static bool IsDown(BattlePokemon* pokemon) {
    return f_DllBattle_0007A934(pokemon, VALUE_HEALTH) == 0;
}

static bool Fights(BattlePokemon* pokemon) {
    return !IsDown(pokemon);
}

//! DllBattle:0x0006B408 f_DllBattle_0006B408 set=fpreg
extern "C" void f_DllBattle_0006B408(Unk_Flow* flow, Unk_Walker* walker) {
    walker->side = 0;
    walker->at = 0;
    walker->done = 1;
    walker->unk_3 = 0;
    for (u8 side = 0; side < 4; side++) {
        Unk_Entry::One* one = Side(flow->unk_0, side);
        if (one != 0) {
            for (u8 i = 0; i < one->unk_9; i++) {
                BattlePokemon* pokemon = one->party->Get(i);
                if (pokemon != 0 && Fights(pokemon)) {
                    walker->side = side;
                    walker->done = 0;
                    walker->at = i;
                    return;
                }
            }
        }
    }
}

static void WriteMoves(BattlePokemon* pokemon) {
    void* to = pokemon->savedPokemon;
    for (u32 i = 0; i < 4; i++) {
        f_DllBattle_000002E8(to, static_cast<u8>(i), pokemon->moves[i].own.move);
        f_DllBattle_00001A60(to, static_cast<u8>(i), pokemon->moves[i].own.pointUps);
        f_DllBattle_00000488(to, static_cast<u8>(i), pokemon->moves[i].own.points);
    }
}

//! DllBattle:0x00076C38 f_DllBattle_00076C38 set=fpreg
extern "C" void f_DllBattle_00076C38(BattlePokemon* pokemon, u32 a) {
    void* data = pokemon->savedPokemon;
    f_DllBattle_0002AAA0(pokemon, &pokemon->efforts, data);
    f_DllBattle_00001A48(data, pokemon->experience);
    f_DllBattle_00001A50(data, pokemon->health);
    if (pokemon->health != 0) {
        f_DllBattle_00001A58(data, f_DllBattle_0007399C(pokemon));
    } else {
        f_DllBattle_00001A58(data, 0);
    }
    WriteMoves(pokemon);
    f_DllBattle_00000478(data, (a | pokemon->isTransformed) != 0 ? pokemon->originalForm : pokemon->form);
    f_DllBattle_00000738(data, pokemon->item);
}

//! DllBattle:0x000777A0 f_DllBattle_000777A0
extern "C" u32 f_DllBattle_000777A0(BattlePokemon* pokemon) {
    double share = static_cast<double>(pokemon->health * 100u) / static_cast<double>(pokemon->maxHealth);
    return static_cast<s32>(share > 0.0 ? share * 4096.0 + 0.5 : share * 4096.0 - 0.5);
}

static u32 Highest(Unk_Party* party) {
    u32 most = 0;
    u32 count = party->count;
    for (u32 i = 0; i < count; i++) {
        u32 level = f_DllBattle_0007A934(party->Get(i), VALUE_LEVEL);
        if (most < level) {
            most = level;
        }
    }
    return most;
}

//! DllBattle:0x00077840 f_DllBattle_00077840 set=fpreg
extern "C" u32 f_DllBattle_00077840(Unk_RuleParty* rule) {
    Unk_RuleSetup* setup = rule->setup;
    if (setup->unk_B3 != 0) {
        return 0;
    }
    u32 result = 0;
    if (!rule->unk_81C_4) {
        if (setup->unk_0 == 0 || setup->unk_0 == 1) {
            u32 most = Highest(&rule->party);
            result = f_DllBattle_00001A68((*setup->rec)->data, most);
            rule->unk_808 = result;
        }
        rule->unk_81C_4 = 1;
    }
    return result;
}

//! DllBattle:0x00077A8C f_DllBattle_00077A8C set=fpreg
extern "C" bool f_DllBattle_00077A8C(Unk_Talk* talk) {
    bool any = false;
    talk->unk_2A0 = 0;
    talk->unk_2A2 = 0;
    Unk_MoveRule* rule = talk->rule;
    for (u32 i = 0; i < rule->moveCount; i++) {
        if (rule->moves[i] != 0) {
            if (rule->setup->unk_4B != 1) {
                if (f_DllBattle_00000318(rule->setup->unk_80, rule->moves[i], 1, 0)) {
                    any = true;
                } else {
                    rule->moves[i] = 0;
                }
            } else {
                rule->moves[i] = 0;
            }
        }
    }
    return any;
}

static bool IsOther(const Unk_Side2* side, u8 own) {
    u8 at = side->a;
    return at != own && at != ((own + 2) & 3);
}

//! DllBattle:0x000767C4 f_DllBattle_000767C4 set=fpreg
extern "C" u8 f_DllBattle_000767C4(Unk_Asker* asker) {
    const Unk_Side2* side;
    f_DllBattle_0007AD00(asker->unk_54, &side);
    switch (side->kind) {
        case 0:
            if (IsOther(side, asker->unk_90)) {
                return 1;
            }
            break;
        case 1:
            if (IsOther(side, asker->unk_90)) {
                return 0;
            }
            break;
    }
    return side->kind;
}
