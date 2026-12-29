// file: src/DllBattle/btl/pokemon/f_DllBattle_0007A934.cpp
// One number of a pokemon in battle, chosen by its question; stat questions are scaled by the stat's stage.
#include "DllBattle/BattlePokemon.h"
#include "types.h"

struct Unk_StageRate {
    u8 times;
    u8 part;
};

extern "C" {
extern const u8 data_DllBattle_000DC410[13][2];
u32 f_DllBattle_0006783C(BattlePokemon* pokemon, u32 question);
u32 f_DllBattle_0007A8BC(BattlePokemon* pokemon, u32 value);
u32 f_DllBattle_00000420(u16 value, u32 part);
void f_DllBattle_000003A8(u32, u32, u32);
}

//! DllBattle:0x0007A934 f_DllBattle_0007A934
static u32 Staged(u16 value, u8 stage) {
    if (stage < 13) {
        value *= data_DllBattle_000DC410[stage][0];
        return f_DllBattle_00000420(value, data_DllBattle_000DC410[stage][1]);
    }
    f_DllBattle_000003A8(0, 0, 0);
    return value;
}

extern "C" u32 f_DllBattle_0007A934(BattlePokemon* pokemon, u32 question) {
    question = f_DllBattle_0006783C(pokemon, question);
    switch (question) {
    case VALUE_ATTACK:
        return Staged(f_DllBattle_0007A8BC(pokemon, question), pokemon->stages[STAGE_ATTACK]);
    case VALUE_DEFENSE:
        return Staged(f_DllBattle_0007A8BC(pokemon, question), pokemon->stages[STAGE_DEFENSE]);
    case VALUE_SPECIAL_ATTACK:
        return Staged(f_DllBattle_0007A8BC(pokemon, question), pokemon->stages[STAGE_SPECIAL_ATTACK]);
    case VALUE_SPECIAL_DEFENSE:
        return Staged(f_DllBattle_0007A8BC(pokemon, question), pokemon->stages[STAGE_SPECIAL_DEFENSE]);
    case VALUE_SPEED:
        return Staged(f_DllBattle_0007A8BC(pokemon, question), pokemon->stages[STAGE_SPEED]);
    case VALUE_ATTACK_STAGE:
        return pokemon->stages[STAGE_ATTACK];
    case VALUE_DEFENSE_STAGE:
        return pokemon->stages[STAGE_DEFENSE];
    case VALUE_SPECIAL_ATTACK_STAGE:
        return pokemon->stages[STAGE_SPECIAL_ATTACK];
    case VALUE_SPECIAL_DEFENSE_STAGE:
        return pokemon->stages[STAGE_SPECIAL_DEFENSE];
    case VALUE_SPEED_STAGE:
        return pokemon->stages[STAGE_SPEED];
    case VALUE_ACCURACY_STAGE:
        return pokemon->stages[STAGE_ACCURACY];
    case VALUE_EVASION_STAGE:
        return pokemon->stages[STAGE_EVASION];
    case VALUE_LEVEL:
        return pokemon->level;
    case VALUE_GENDER:
        return pokemon->gender;
    case VALUE_HEALTH:
        return pokemon->health;
    case VALUE_MAX_HEALTH:
        return pokemon->maxHealth;
    case 20:
        return pokemon->unk_1A;
    case VALUE_WORKING_ABILITY:
        if (pokemon->conditions[CONDITION_NO_ABILITY].kind != 0) {
            return 0;
        }
    case VALUE_ABILITY:
        return pokemon->ability;
    case VALUE_EXPERIENCE:
        return pokemon->experience;
    default:
        f_DllBattle_000003A8(0, 0, 0);
        return 0;
    }
}
