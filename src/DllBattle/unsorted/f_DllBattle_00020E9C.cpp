// file: src/main/unsorted/f_DllBattle_00020E9C__DllBattle_0x00020E9C.cpp
#include "DllBattle/BattleFlow.h"

// Steps of the battle code (all names are guesses).

//! DllBattle:0x00020E9C f_DllBattle_00020E9C set=fpreg
static bool HasType(u16 types, u32 type) {
    return (types & 0x1F) == type || (types >> 5 & 0x1F) == type || (types >> 10 & 0x1F) == type;
}

static s32 GetWeather(Unk_Flow* flow) {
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

static bool IsSunny(Unk_Flow* flow) {
    u32 weather = GetWeather(flow);
    return weather == 1 || weather == 6;
}

static bool IsProtected(BattlePokemon* target, u32 a) {
    return f_DllBattle_0007399C(target) && a == 0;
}

// why a pokemon cannot get a condition: 0 if it can, 1 if it has it, 2 for its type, 3 for anything else
extern "C" u32 f_DllBattle_00020E9C(Unk_Flow* flow, BattlePokemon* target, u32 condition, Unk_Condition, u32 a) {
    if (condition >= CONDITION_COUNT) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (target->conditions[condition].kind != 0 && a != 2) {
        return 1;
    }
    if (condition < 6 && IsProtected(target, a)) {
        return 3;
    }
    if (IsSunny(flow) && condition == CONDITION_FREEZE) {
        return 3;
    }
    if (condition == CONDITION_POISON) {
        u16 types = f_DllBattle_00076DB0(target);
        if (HasType(types, 8) || HasType(types, 3)) {
            return 2;
        }
    } else if (condition == CONDITION_BURN) {
        if (HasType(f_DllBattle_00076DB0(target), 9)) {
            return 2;
        }
    } else if (condition == CONDITION_FREEZE) {
        if (HasType(f_DllBattle_00076DB0(target), 14)) {
            return 2;
        }
    } else if (condition == 18) {
        if (HasType(f_DllBattle_00076DB0(target), 11)) {
            return 2;
        }
    } else if (condition == CONDITION_PARALYSIS) {
        if (HasType(f_DllBattle_00076DB0(target), 12)) {
            return 2;
        }
    } else if (condition == CONDITION_DROWSY) {
        if (f_DllBattle_0007399C(target)) {
            return 3;
        }
    } else if (condition == CONDITION_NO_ABILITY) {
        if (f_DllBattle_00076270(static_cast<u16>(f_DllBattle_0007A934(target, 0x10)), data_DllBattle_000DB270, 2)) {
            return 3;
        }
    }
    return 0;
}
