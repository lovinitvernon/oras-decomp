#include "DllBattle/BattleFlow.h"

// Small questions the event handlers ask about the battle (guesses).

//! DllBattle:0x0004EF10 f_DllBattle_0004EF10
extern "C" u32 f_DllBattle_0004EF10(u32 side) {
    if (side >= 2) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return side == 0;
}

static BattlePokemon* Get(Unk_Field* field, u8 pokemon) {
    if (pokemon >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[pokemon] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[pokemon];
}

//! DllBattle:0x0004EF40 f_DllBattle_0004EF40
extern "C" u32 f_DllBattle_0004EF40(Unk_Flow* flow, u8 pokemon) {
    return f_DllBattle_0007A85C(Get(flow->field, pokemon)) != 18;
}

static u32 HasCondition(BattlePokemon* pokemon, u32 condition) {
    if (condition >= 0x26) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return pokemon->conditions[condition].kind != 0;
}

//! DllBattle:0x0004F4E8 f_DllBattle_0004F4E8
extern "C" u32 f_DllBattle_0004F4E8(Unk_Flow* flow, u8 pokemon) {
    BattlePokemon* user = Get(flow->field, pokemon);
    if (f_DllBattle_0007A934(user, VALUE_WORKING_ABILITY) == 0x67) {
        return 0;
    }
    if (HasCondition(user, 19)) {
        return 0;
    }
    if (flow->rules->Has(7)) {
        return 0;
    }
    return 1;
}

//! DllBattle:0x0004F594 f_DllBattle_0004F594
extern "C" u8 f_DllBattle_0004F594(u8 position, u32 index) {
    if ((position & 1) == 0) {
        return index * 2;
    }
    return index * 2 + 1;
}

//! DllBattle:0x0004F6B4 f_DllBattle_0004F6B4
extern "C" u32 f_DllBattle_0004F6B4(Unk_Flow* flow, u8 pokemon, Unk_Action* action) {
    for (u32 i = 0; i < flow->count; i++) {
        if (flow->orders[i].pokemon->id == pokemon) {
            if (flow->orders[i].action.kind != 6 && flow->orders[i].action.kind != 8) {
                *action = flow->orders[i].action;
                return 1;
            }
        }
    }
    return 0;
}

//! DllBattle:0x0004F878 f_DllBattle_0004F878
extern "C" Unk_Party* f_DllBattle_0004F878(Unk_Flow* flow, u8 pokemon) {
    u8 side = f_DllBattle_0007A770(pokemon);
    return flow->field->Party(side);
}

//! DllBattle:0x0004FA68 f_DllBattle_0004FA68
extern "C" u16 f_DllBattle_0004FA68(BattlePokemon* pokemon, u32 value) {
    if (value >= 5) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return pokemon->counters[value];
}

//! DllBattle:0x0004FD78 f_DllBattle_0004FD78
extern "C" Unk_Condition f_DllBattle_0004FD78(u32 turns) {
    Unk_Condition time;
    time.raw = 0;
    time.kind = 2;
    time.turns = turns;
    time.value = 0;
    return time;
}

//! DllBattle:0x0004FD94 f_DllBattle_0004FD94
extern "C" s32 f_DllBattle_0004FD94(Unk_Flow* flow) {
    f_DllBattle_000718D0();
    f_DllBattle_00071748(0x42, 0);
    f_DllBattle_000716F0(flow, 0x83);
    if (f_DllBattle_00071668(0x42) != 0) {
        f_DllBattle_000715CC();
        return 0;
    }
    f_DllBattle_000715CC();
    return flow->rules->weather;
}

//! DllBattle:0x00050034 f_DllBattle_00050034
extern "C" bool f_DllBattle_00050034(u32 percent) {
    return f_DllBattle_000003E0(data_DllBattle_001092B0.random, 100) < percent;
}

//! DllBattle:0x00050060 f_DllBattle_00050060
extern "C" u32 f_DllBattle_00050060(BattlePokemon* pokemon, u32 share) {
    return f_DllBattle_00000420(f_DllBattle_0007A934(pokemon, VALUE_MAX_HEALTH), share);
}

//! DllBattle:0x000502B0 f_DllBattle_000502B0
extern "C" u32 f_DllBattle_000502B0(Unk_Flow* flow, u32 effect) {
    return flow->rules->Has(effect);
}

//! DllBattle:0x000504E4 f_DllBattle_000504E4
extern "C" u32 f_DllBattle_000504E4(u8 first, u8 second) {
    if (first != 0x1F && second != 0x1F) {
        u32 a = first >= 12 ? 1 : 0;
        u32 b = second >= 12 ? 1 : 0;
        if (a == b) {
            return 1;
        }
    }
    return 0;
}

static u16 Listed(u32 i) {
    if (i < 6) {
        return data_DllBattle_000DB5EA[i];
    }
    return 0;
}

//! DllBattle:0x00050780 f_DllBattle_00050780 set=fpreg
extern "C" u32 f_DllBattle_00050780(BattlePokemon* pokemon) {
    u32 i = 0;
    u16 condition;
    while ((condition = Listed(i++)) != 0) {
        if (HasCondition(pokemon, condition)) {
            return condition;
        }
    }
    return condition;
}

//! DllBattle:0x00050884 f_DllBattle_00050884
extern "C" void f_DllBattle_00050884(Unk_Flow* flow, u32 type, u8 pokemon) {
    f_DllBattle_0006D88C(flow, f_DllBattle_0006FCCC(&flow->stack, type, pokemon));
}

//! DllBattle:0x00051230 f_DllBattle_00051230
extern "C" u32 f_DllBattle_00051230(BattlePokemon* pokemon, u32 share) {
    u32 value = f_DllBattle_0007A934(pokemon, VALUE_MAX_HEALTH) / share;
    if (value == 0) {
        value = 1;
    }
    return value;
}
