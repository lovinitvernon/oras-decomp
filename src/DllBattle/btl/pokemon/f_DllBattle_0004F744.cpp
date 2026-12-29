// file: src/DllBattle/btl/pokemon/f_DllBattle_0004F744.cpp
#include "DllBattle/BattlePokemon.h"
#include "types.h"
// Class names are the game's where known; Unk_ and t_ names and all fields are guesses.
struct Unk_Owned {
    virtual ~Unk_Owned();
};

//! DllBattle:0x0004F744 f_DllBattle_0004F744 set=fpreg
extern "C" void f_DllBattle_000003A8(u32, u32, u32);
static s32 RankOf(const BattlePokemon* object, u32 kind, s32& least, s8& most) {
    least = 0;
    most = 12;
    const s8* at;
    switch (kind) {
    case VALUE_ATTACK_STAGE:
        at = &object->stages[STAGE_ATTACK];
        break;
    case VALUE_DEFENSE_STAGE:
        at = &object->stages[STAGE_DEFENSE];
        break;
    case VALUE_SPECIAL_ATTACK_STAGE:
        at = &object->stages[STAGE_SPECIAL_ATTACK];
        break;
    case VALUE_SPECIAL_DEFENSE_STAGE:
        at = &object->stages[STAGE_SPECIAL_DEFENSE];
        break;
    case VALUE_SPEED_STAGE:
        at = &object->stages[STAGE_SPEED];
        break;
    case VALUE_ACCURACY_STAGE:
        at = &object->stages[STAGE_ACCURACY];
        break;
    case VALUE_EVASION_STAGE:
        at = &object->stages[STAGE_EVASION];
        break;
    case 0:
    default:
        f_DllBattle_000003A8(0, 0, 0);
        return 0;
    }
    return *at;
}
extern "C" u32 f_DllBattle_0004F744(const BattlePokemon* object, u32 kind) {
    s32 least;
    s8 most;
    s32 rank = RankOf(object, kind, least, most);
    return most - rank;
}
