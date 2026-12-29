#include "DllBattle/BattleTypes.h"

// which stat a question about a pokemon is really about: Wonder Room swaps the two defenses
//! DllBattle:0x0006783C f_DllBattle_0006783C
extern "C" u32 f_DllBattle_0006783C(const BattlePokemon* pokemon, u32 question) {
    const Unk_Rules* rules = pokemon->rules;
    if (rules != 0) {
        switch (question) {
        case VALUE_DEFENSE:
            if (rules->effects[6] != 0) {
                return VALUE_SPECIAL_DEFENSE;
            }
            break;
        case VALUE_SPECIAL_DEFENSE:
            if (rules->effects[6] != 0) {
                return VALUE_DEFENSE;
            }
            break;
        }
    }
    return question;
}
