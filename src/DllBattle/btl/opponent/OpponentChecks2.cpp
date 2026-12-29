#include "DllBattle/BattleFlow.h"

// More of what the opponent asks before it chooses a move (guesses).

struct Unk_Thinker {
    Unk_Rule* rule;
    Unk_Flow* flow;
    Unk_Field* field;
    u8 unk_C[0x10];
    Unk_BattlePokemon* first;
    Unk_BattlePokemon* second;
    u8 unk_24[0xA0];
    u8 at;
    u8 unk_C5;
    u16 move;
    u8 unk_C8[0xD4];
    u16 known[0x18][4];
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_000004A0(u16, u32);
u8 f_DllBattle_00062210(Unk_Thinker*, u32);
u8 f_DllBattle_00075B9C(Unk_Rule*, u8);
}

static u8 SideOf(const Unk_Rule* rule, u32 id) {
    if (id >= 10) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return rule->sides[id];
}

static u8 Used(const Unk_BattlePokemon* pokemon, u8 i) {
    if (i >= pokemon->unk_152) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return pokemon->moves[i].now.unk_3 - pokemon->moves[i].now.points;
}

//! DllBattle:0x00080070 f_DllBattle_00080070 set=fpreg
extern "C" u32 f_DllBattle_00080070(Unk_Thinker* me, const s32* args) {
    u32 id = f_DllBattle_00062210(me, args[0]);
    u8 side = SideOf(me->rule, id);
    Unk_Party* party = me->field->Party(side);
    u32 count = party->count;
    for (u32 i = f_DllBattle_00075B9C(me->rule, side); i < count; i++) {
        Unk_BattlePokemon* pokemon = party->Get(i);
        if (f_DllBattle_0007A934(pokemon, 13) != 0) {
            u32 moves = pokemon->unk_152;
            for (u32 j = 0; j < moves; j++) {
                if (Used(pokemon, j) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

static Unk_BattlePokemon* Who(Unk_Thinker* me, u32 kind) {
    u32 id = f_DllBattle_00062210(me, kind);
    return f_DllBattle_00076BF0(me->field, id);
}

//! DllBattle:0x00087E1C f_DllBattle_00087E1C
extern "C" u32 f_DllBattle_00087E1C(Unk_Thinker* me, const s32* args) {
    Unk_BattlePokemon* pokemon = Who(me, args[0]);
    s32 a = f_DllBattle_0007A934(pokemon, 8);
    s32 b = f_DllBattle_0007A934(pokemon, 10);
    return a > b;
}

//! DllBattle:0x00089198 f_DllBattle_00089198
extern "C" u32 f_DllBattle_00089198(Unk_Thinker* me, const s32* args) {
    Unk_BattlePokemon* pokemon = Who(me, args[0]);
    s32 a = f_DllBattle_0007A934(pokemon, 8);
    s32 b = f_DllBattle_0007A934(pokemon, 10);
    return a != b;
}

//! DllBattle:0x000891E0 f_DllBattle_000891E0
extern "C" u32 f_DllBattle_000891E0(Unk_Thinker* me, const s32* args) {
    Unk_BattlePokemon* pokemon = Who(me, args[0]);
    s32 a = f_DllBattle_0007A934(pokemon, 8);
    s32 b = f_DllBattle_0007A934(pokemon, 10);
    return a < b;
}

static u16 Move(const Unk_BattlePokemon* pokemon, u8 i) {
    if (i >= pokemon->unk_152) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return pokemon->moves[i].now.move;
}

static u32 Any(const Unk_BattlePokemon* pokemon) {
    u32 count = pokemon->unk_152;
    for (u32 i = 0; i < count; i++) {
        if (f_DllBattle_000004A0(Move(pokemon, i), 3) != 0) {
            return 1;
        }
    }
    return 0;
}

//! DllBattle:0x00089228 f_DllBattle_00089228 set=fpreg
extern "C" u32 f_DllBattle_00089228(Unk_Thinker* me, const s32* args) {
    return Any(me->first);
}

//! DllBattle:0x0008A37C f_DllBattle_0008A37C set=fpreg
extern "C" u32 f_DllBattle_0008A37C(Unk_Thinker* me, const s32* args) {
    return Any(me->first) ^ 1;
}

//! DllBattle:0x0008EDB8 f_DllBattle_0008EDB8
extern "C" u32 f_DllBattle_0008EDB8(Unk_Thinker* me, const s32* args) {
    Unk_BattlePokemon* pokemon = Who(me, args[0]);
    if (pokemon->conditions[19].kind != 0) {
        return 0;
    }
    u16 item = pokemon->unk_12;
    return f_DllBattle_000003C0(data_DllBattle_001092B0.items, item, 6);
}
