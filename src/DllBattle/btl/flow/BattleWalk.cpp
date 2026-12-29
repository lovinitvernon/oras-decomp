#include "DllBattle/BattleFlow.h"

// Goes through the pokemon that can still fight, side by side (all names are guesses).

struct Unk_Walker {
    u8 side;
    u8 at;
    u8 done;
    u8 all;
};

static Unk_Entry::One* Side(Unk_Entry* entry, u8 side) {
    return entry->one[side].side != 0xFF ? &entry->one[side] : 0;
}

static Unk_Entry::One* SureSide(Unk_Entry* entry, u8 side) {
    Unk_Entry::One* one = side < 4 ? Side(entry, side) : 0;
    if (one == 0) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    return one;
}

static Unk_BattlePokemon* At(Unk_Entry::One* one, u8 at) {
    return one->party->Get(at);
}

static bool IsDown(Unk_BattlePokemon* pokemon) {
    return f_DllBattle_0007A934(pokemon, 0xD) == 0;
}

static bool Fights(Unk_BattlePokemon* pokemon) {
    return !IsDown(pokemon);
}

//! DllBattle:0x0006B2AC f_DllBattle_0006B2AC
extern "C" bool f_DllBattle_0006B2AC(Unk_Flow* flow, Unk_Walker* walker, Unk_BattlePokemon** out) {
    if (walker->done) {
        return false;
    }
    Unk_Entry::One* one = SureSide(flow->unk_0, walker->side);
    *out = At(one, walker->at);
    walker->at++;
    while (walker->side < 4) {
        one = Side(flow->unk_0, walker->side);
        if (one != 0) {
            u8 count = walker->all != 0 ? 3 : one->unk_9;
            while (walker->at < count) {
                Unk_BattlePokemon* pokemon = one->party->Get(walker->at);
                if (pokemon != 0 && Fights(pokemon)) {
                    return true;
                }
                walker->at++;
            }
        }
        walker->at = 0;
        walker->side++;
    }
    walker->done = 1;
    return true;
}
