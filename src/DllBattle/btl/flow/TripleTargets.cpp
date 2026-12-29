#include "DllBattle/BattleFlow.h"

// Collects the pokemon a move of a triple battle hits. Every name is a guess.

// the places beside a place: first the other side's, then its own side's
struct Unk_Near {
    u16 nearCount;
    u16 farCount;
    u8 near[5];
    u8 far[5];
};

struct Unk_Aim {
    Unk_Near row;
};

extern "C" {
extern const Unk_Near data_DllBattle_000DBEA8[];
Unk_BattlePokemon* f_DllBattle_00062408(Unk_Aim* me, Unk_Flow* flow, Unk_BattlePokemon* target, Unk_BattlePokemon* user,
                                        const Unk_HitInfo* hit);
Unk_BattlePokemon* f_DllBattle_000624E0(Unk_Aim* me, Unk_Flow* flow, u8 place, u8 i);
void f_DllBattle_0006F3F4(Unk_Targets* list, Unk_BattlePokemon* pokemon);
}

static Unk_BattlePokemon* Of(Unk_Field* field, u32 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}
// The move 0xAE is aimed anew when the place is its user's own or none.
static u32 AimOf(Unk_Flow* flow, const Unk_HitInfo* hit, Unk_BattlePokemon* user, u32 place, u32 own) {
    if (hit->move == 0xAE) {
        if (hit->power == 0) {
            if (own == place || place == 10) {
                return f_DllBattle_00078024(flow->rule, flow->field, user, 0xAE);
            }
        } else if (hit->power == 7) {
            if (own != place) {
                return own;
            }
        }
    }
    return place;
}
// the place of the i-th pokemon on the same side
static u8 PlaceOf(u8 own, u8 i) {
    if ((own & 1) == 0) {
        return i * 2;
    }
    return 1 + i * 2;
}
static Unk_BattlePokemon* PokemonAt(Unk_Flow* flow, u32 place) {
    return f_DllBattle_00076BF0(flow->field, place);
}
//! DllBattle:0x00030D48 f_DllBattle_00030D48 set=fpreg
extern "C" u32 f_DllBattle_00030D48(Unk_Aim* me, Unk_Flow* flow, Unk_BattlePokemon* user, u32 b, const Unk_HitInfo* hit,
                                    u32 who, Unk_Targets* list) {
    u8 own = f_DllBattle_0007969C(flow->rule, flow->field, user->Id());
    if (own >= 6) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    const Unk_Near* row = &data_DllBattle_000DBEA8[own];
    u32 place = AimOf(flow, hit, user, b, own);
    Unk_BattlePokemon* target;
    switch (hit->power) {
        case 0:
        case 3:
            target = PokemonAt(flow, place);
            break;
        case 9: {
            u32 i = f_DllBattle_000003E0(data_DllBattle_001092B0.random, row->nearCount);
            target = f_DllBattle_00076BF0(flow->field, row->near[static_cast<u8>(i)]);
            break;
        }
        case 5:
            for (u32 i = 0; i < row->nearCount; i++) {
                Unk_Field* field = flow->field;
                f_DllBattle_0006F3F4(list, f_DllBattle_00076BF0(field, row->near[i]));
            }
            return static_cast<u8>(row->nearCount);
        case 4: {
            u32 count = 0;
            for (u32 i = 0; i < row->nearCount; i++) {
                f_DllBattle_0006F3F4(list, f_DllBattle_00076BF0(flow->field, row->near[i]));
                count++;
            }
            for (u32 i = 0; i < row->farCount; i++) {
                if (row->far[i] != own) {
                    f_DllBattle_0006F3F4(list, f_DllBattle_00076BF0(flow->field, row->far[i]));
                    count++;
                }
            }
            return static_cast<u8>(count);
        }
        case 8:
            f_DllBattle_0006F3F4(list, user);
            for (u32 i = 0; i < 3; i++) {
                u8 at = PlaceOf(own, i);
                if (at != own) {
                    f_DllBattle_0006F3F4(list, f_DllBattle_00076BF0(flow->field, at));
                }
            }
            f_DllBattle_0006F3F4(list, f_DllBattle_000624E0(me, flow, own, 0));
            f_DllBattle_0006F3F4(list, f_DllBattle_000624E0(me, flow, own, 1));
            f_DllBattle_0006F3F4(list, f_DllBattle_000624E0(me, flow, own, 2));
            return 6;
        case 7:
            if (who == 0x1F) {
                f_DllBattle_0006F3F4(list, user);
            } else {
                f_DllBattle_0006F3F4(list, Of(flow->field, who));
            }
            return 1;
        case 1: {
            Unk_BattlePokemon* other = f_DllBattle_00076BF0(flow->field, place);
            if (other == 0 || f_DllBattle_0007A934(other, 0xD) == 0) {
                other = user;
            }
            f_DllBattle_0006F3F4(list, other);
            return 1;
        }
        case 2:
            f_DllBattle_0006F3F4(list, f_DllBattle_00076BF0(flow->field, place));
            return 1;
        case 6:
            f_DllBattle_0006F3F4(list, user);
            for (u32 i = 0; i < 3; i++) {
                f_DllBattle_0006F3F4(list, f_DllBattle_00076BF0(flow->field, PlaceOf(own, i)));
            }
            return 3;
        case 13:
            if (who == 0x1F) {
                return 0;
            }
            target = Of(flow->field, who);
            break;
        default:
            return 0;
    }
    if (target == 0) {
        return 0;
    }
    f_DllBattle_0006F3F4(list, f_DllBattle_00062408(me, flow, target, user, hit));
    return 1;
}
