#include "DllBattle/BattleFlow.h"

// What the opponent asks before it chooses a move (guesses).

// What the computer's opponent looks at when it weighs a move (names are guesses).
struct Unk_Thinker {
    Unk_Rule* rule;
    Unk_Flow* flow;
    Unk_Field* field;
    u8 unk_C[0xC];
    u8 mode;
    u8 unk_19[3];
    Unk_BattlePokemon* pair[2];  // its own and the other one
    u8 unk_24[0x9E];
    u8 firstId;
    u8 secondId;
    u8 at;  // which of its moves
    u8 unk_C5;
    u16 move;
};

extern "C" {
u32 f_DllBattle_00062210(Unk_Thinker* me, u32 kind);
u16 f_DllBattle_0006D414(Unk_Flow* flow, Unk_BattlePokemon* pokemon, u32 a);
u32 f_DllBattle_00069A1C(Unk_Flow* flow, u8 by, u8 to, u16 move);
u32 f_DllBattle_0006228C(void* rule, u32 id, u32 a);
void f_DllBattle_000003A8(u32, u32, u32);
}

// the pokemon a check asks about
static Unk_BattlePokemon* Who(Unk_Thinker* me, u32 kind) {
    u32 id = f_DllBattle_00062210(me, kind);
    return f_DllBattle_00076BF0(me->field, id);
}

static u32 Speed(Unk_Flow* flow, Unk_BattlePokemon* pokemon) {
    return f_DllBattle_0006D414(flow, pokemon, 1);
}

//! DllBattle:0x0007CA68 f_DllBattle_0007CA68 set=fpreg
extern "C" u32 f_DllBattle_0007CA68(Unk_Thinker* me, const s32* args) {
    s32 kind = args[0];
    u32 a = Speed(me->flow, me->pair[0]);
    u32 b = f_DllBattle_0006D414(me->flow, me->pair[1], 1);
    switch (kind) {
        case 0:
            if (a > b) {
                return 1;
            }
            break;
        case 1:
            if (a < b) {
                return 1;
            }
            break;
        case 2:
            if (a == b) {
                return 1;
            }
            break;
        default:
            f_DllBattle_000003A8(0, 0, 0);
            return 0;
    }
    return 0;
}

//! DllBattle:0x0007CAF8 f_DllBattle_0007CAF8
extern "C" u32 f_DllBattle_0007CAF8(Unk_Thinker* me, const s32* args) {
    s32 a = f_DllBattle_0007A934(me->pair[0], 15);
    s32 b = f_DllBattle_0007A934(me->pair[1], 15);
    switch (args[0]) {
        default:
            if (a < b) {
                return 1;
            }
            break;
        case 0:
            if (a > b) {
                return 1;
            }
            break;
        case 2:
            if (a == b) {
                return 1;
            }
            break;
    }
    return 0;
}

static s32 Whole(s32 x) {
    return x >> 12;
}

//! DllBattle:0x0007D340 f_DllBattle_0007D340 set=fpreg
extern "C" u32 f_DllBattle_0007D340(Unk_Thinker* me, const s32* args) {
    s32 whole = Whole(f_DllBattle_000777A0(Who(me, args[0])));
    return args[1] < whole;
}

//! DllBattle:0x0007E4A0 f_DllBattle_0007E4A0
extern "C" u32 f_DllBattle_0007E4A0(Unk_Thinker* me, const s32* args) {
    Unk_Condition time = Who(me, args[0])->conditions[5];
    return time.kind != 0 && time.kind == 1 && time.turns == 15;
}

//! DllBattle:0x0007E4EC f_DllBattle_0007E4EC set=fpreg
extern "C" u32 f_DllBattle_0007E4EC(Unk_Thinker* me, const s32* args) {
    s32 part = f_DllBattle_000777A0(Who(me, args[0]));
    const s32 want = args[1];
    const s32 whole = (part >> 12) + ((part & 0xFFF) != 0 ? 1 : 0);
    return want == whole;
}

//! DllBattle:0x0007E534 f_DllBattle_0007E534 set=fpreg
extern "C" u32 f_DllBattle_0007E534(Unk_Thinker* me, const s32* args) {
    s32 part = static_cast<s32>(f_DllBattle_000777A0(Who(me, args[0]))) >> 12;
    return args[1] > part;
}

static u32 KindOf(const Unk_BattlePokemon* pokemon, u16 kind) {
    if (kind >= 0x26) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return pokemon->conditions[kind].kind;
}

static bool Sick(const Unk_BattlePokemon* pokemon, u32 kind) {
    return KindOf(pokemon, kind) != 0;
}

//! DllBattle:0x0007E6C4 f_DllBattle_0007E6C4 set=fpreg
extern "C" u32 f_DllBattle_0007E6C4(Unk_Thinker* me, const s32* args) {
    return Sick(Who(me, args[0]), args[1]);
}

static u32 Has(const Unk_Rules* rules, u8 effect) {
    if (effect < 11) {
        return rules->effects[effect] != 0;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

//! DllBattle:0x0007E9DC f_DllBattle_0007E9DC set=fpreg
extern "C" u32 f_DllBattle_0007E9DC(Unk_Thinker* me, const s32* args) {
    const Unk_Rules* rules = me->flow->rules;
    return Has(rules, args[0]);
}

//! DllBattle:0x0007EA74 f_DllBattle_0007EA74 set=fpreg
extern "C" u32 f_DllBattle_0007EA74(Unk_Thinker* me, const s32* args) {
    s32 part = f_DllBattle_000777A0(Who(me, args[0]));
    const s32 want = args[1];
    const s32 whole = (part >> 12) + ((part & 0xFFF) != 0 ? 1 : 0);
    return want != whole;
}

//! DllBattle:0x0007EAEC f_DllBattle_0007EAEC set=fpreg
extern "C" u32 f_DllBattle_0007EAEC(Unk_Thinker* me, const s32* args) {
    return !Sick(Who(me, args[0]), args[1]);
}

//! DllBattle:0x0007EB94 f_DllBattle_0007EB94
extern "C" u32 f_DllBattle_0007EB94(Unk_Thinker* me, const s32* args) {
    s32 who = args[0];
    u8 kind = args[1];
    s32 value = f_DllBattle_0007A934(Who(me, who), kind);
    return args[2] < value;
}

//! DllBattle:0x0007F6B8 f_DllBattle_0007F6B8
extern "C" u32 f_DllBattle_0007F6B8(Unk_Thinker* me, const s32* args) {
    s32 who = args[0];
    u8 kind = args[1];
    s32 value = f_DllBattle_0007A934(Who(me, who), kind);
    return args[2] == value;
}

//! DllBattle:0x0007F6F8 f_DllBattle_0007F6F8
extern "C" u32 f_DllBattle_0007F6F8(Unk_Thinker* me, const s32* args) {
    s32 who = args[0];
    u8 kind = args[1];
    s32 value = f_DllBattle_0007A934(Who(me, who), kind);
    return args[2] > value;
}

static bool IsType(Unk_BattlePokemon* pokemon, u8 type) {
    u16 types = f_DllBattle_00076DB0(pokemon);
    return type != 0x12 && ((types & 0x1F) == type || ((types >> 5) & 0x1F) == type || ((types >> 10) & 0x1F) == type);
}

//! DllBattle:0x00081274 f_DllBattle_00081274 set=fpreg
extern "C" u32 f_DllBattle_00081274(Unk_Thinker* me, const s32* args) {
    return IsType(Who(me, args[0]), args[1]);
}

static u32 Points(const Unk_BattlePokemon* pokemon, u32 i) {
    if (i < pokemon->unk_152) {
        return pokemon->moves[i].now.points;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return 0;
}

//! DllBattle:0x000812F8 f_DllBattle_000812F8
extern "C" u32 f_DllBattle_000812F8(Unk_Thinker* me, const s32* args) {
    return Points(me->pair[0], me->at);
}

static u8 IdOf(const Unk_Thinker* me, u32 i) {
    return me->pair[i]->Id();
}

static u16 Move(const Unk_BattlePokemon* pokemon, u8 i) {
    if (i >= pokemon->unk_152) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return pokemon->moves[i].now.move;
}

//! DllBattle:0x00082130 f_DllBattle_00082130 set=fpreg
extern "C" u32 f_DllBattle_00082130(Unk_Thinker* me, const s32* args) {
    u32 count = me->pair[0]->unk_152;
    for (u32 i = 0; i < count; i++) {
        if (f_DllBattle_00069A1C(me->flow, IdOf(me, 0), IdOf(me, 1), Move(me->pair[0], i)) >= 8) {
            return 1;
        }
    }
    return 0;
}

//! DllBattle:0x0008674C f_DllBattle_0008674C
extern "C" u32 f_DllBattle_0008674C(Unk_Thinker* me, const s32* args) {
    u16 item = Who(me, args[0])->unk_12;
    if (item == 0) {
        return 0;
    }
    return f_DllBattle_000003C0(data_DllBattle_001092B0.items, item, 2);
}

//! DllBattle:0x00086794 f_DllBattle_00086794
extern "C" u32 f_DllBattle_00086794(Unk_Thinker* me, const s32* args) {
    Unk_BattlePokemon* pokemon = Who(me, args[0]);
    u8 kind = args[1];
    return f_DllBattle_0007A934(pokemon, kind) - f_DllBattle_0007A934(me->pair[0], kind);
}

//! DllBattle:0x000867E0 f_DllBattle_000867E0
extern "C" u32 f_DllBattle_000867E0(Unk_Thinker* me, const s32* args) {
    u8 kind = args[0];
    u32 power = f_DllBattle_00069A1C(me->flow, IdOf(me, 0), IdOf(me, 1), me->move);
    switch (kind) {
        case 5:
            if (power <= 5) {
                return 1;
            }
            break;
        case 9:
            if (power >= 9) {
                return 1;
            }
            break;
        default:
            if (power == kind) {
                return 1;
            }
            break;
    }
    return 0;
}
