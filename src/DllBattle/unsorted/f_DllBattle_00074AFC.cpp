// file: src/main/unsorted/f_DllBattle_00074AFC.cpp
#include "DllBattle/BattleFlow.h"

// Who wins when the time is up: 1 the own side, 0 the other one, 2 nobody (all names are guesses).

extern "C" void f_DllBattle_0002E4E4(void* me, Unk_Flow* flow, s32* health, s32* rate, u32 side);

static bool HasSide(const Unk_Rule* rule, u8 side) {
    if (side < 4) {
        for (u32 i = 0; i < 10; i += 2) {
            if (rule->sides[i] == side || rule->sides[i + 1] == side) {
                return true;
            }
        }
    }
    return false;
}

static bool IsUp(BattlePokemon* pokemon) {
    return f_DllBattle_0007A934(pokemon, 13) != 0;
}

static bool CanAct(BattlePokemon* pokemon) {
    return !f_DllBattle_00000850(pokemon->savedPokemon, 2) && IsUp(pokemon);
}

static u8 CountAble(const Unk_Party* party) {
    s32 i = 0;
    u32 able = 0;
    for (; i < party->count; i++) {
        BattlePokemon* pokemon = party->pokemon[i];
        if (CanAct(pokemon)) {
            able++;
        }
    }
    return able;
}

static Unk_Party* PartyOf(Unk_Field* field, u32 side) {
    if (side >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return &field->parties[side];
}

// who went down in a turn, the latest at the end
struct Unk_DownTurn {
    u8 count;
    u8 unk_1[0x18];
    u8 ids[0x18];

    u8 GetCount() const {
        return count;
    }
    u8 GetLast() const {
        s32 at = count - 1;
        return ids[at];
    }
};

static u32 Judge(u32 winner, u32 own) {
    return winner == own ? 1 : 0;
}

// by what is left of their health
static u32 JudgeHealth(void* me, Unk_Flow* flow, const u8* able, const u8* all, u32 own) {
    s32 first = all[0] - able[0];
    s32 second = all[1] - able[1];
    if (first != second) {
        return Judge(first < second ? 0 : 1, own);
    }
    s32 health[2];
    s32 rate[2];
    f_DllBattle_0002E4E4(me, flow, &health[0], &rate[0], 0);
    f_DllBattle_0002E4E4(me, flow, &health[1], &rate[1], 1);
    if (rate[0] != rate[1]) {
        return Judge(rate[0] > rate[1] ? 0 : 1, own);
    }
    if (health[0] != health[1]) {
        return Judge(health[0] > health[1] ? 0 : 1, own);
    }
    return 2;
}

//! DllBattle:0x00074AFC f_DllBattle_00074AFC set=fpreg
extern "C" u32 f_DllBattle_00074AFC(void* me, Unk_Flow* flow) {
    u8 able[2];
    u8 all[2];
    all[0] = able[0] = all[1] = able[1] = 0;
    for (u32 side = 0; side < 4; side++) {
        const Unk_Rule* of = flow->rule;
        if (HasSide(of, side)) {
            const Unk_Party* party = PartyOf(flow->field, side);
            if (party->count != 0) {
                u32 team = side & 1;
                able[team] += CountAble(party);
                const u8& count = party->count;
                all[team] += count;
            }
        }
    }
    const Unk_Rule* rule = flow->rule;
    u32 own = rule->unk_815 & 1;
    u32 other = own ^ 1;
    if (able[own] == 0 && able[other] != 0) {
        return 0;
    }
    if (able[other] == 0 && able[own] != 0) {
        return 1;
    }
    if (rule->setup->unk_0 == 2 || rule->setup->unk_0 == 3) {
        if (able[0] == 0) {
            const Unk_DownTurn* turns = reinterpret_cast<const Unk_DownTurn*>(&flow->downs);
            for (u32 i = 0; i < 4; i++) {
                if (turns[i].GetCount() != 0) {
                    u8 id = turns[i].GetLast();
                    if (id == 0x1F) {
                        return 2;
                    }
                    return Judge(id >= 12 ? 1 : 0, own);
                }
            }
            return 2;
        }
        return JudgeHealth(me, flow, able, all, own);
    }
    return 2;
}
