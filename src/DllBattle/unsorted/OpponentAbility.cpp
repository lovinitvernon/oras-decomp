#include "DllBattle/BattlePokemon.h"
#include "types.h"

// What the opponent takes for the ability of a pokemon, and an answer about a whole party
// (all names are guesses).

struct Unk_Party;
struct Unk_Set2;
struct Unk_Ai;
struct Unk_Thinker;
struct Unk_Tab;

struct Unk_Party {
    BattlePokemon* Get(u8 i) const {
        return i < count ? list[i] : 0;
    }

    BattlePokemon* list[6];
    u8 count;
};

struct Unk_Set2 {
    u8 unk_0[0x290];
    void* unk;
};

struct Unk_Ai {
    u8 unk_0[0x40];
    Unk_Set2* set;
    u8 unk_44[0x74];
    Unk_Party* party;
    u8 count;
};

struct Unk_Thinker {
    u8 unk_0[0x8];
    void* sides;
};

struct Unk_Tab {
    u8 b[4];
};

extern "C" {
extern const u8 data_DllBattle_00007AA2[];
extern const Unk_Tab data_DllBattle_000DB258;
u32 f_DllBattle_00000490(u32);
void f_DllBattle_00000BC0(u16, u8);
u32 f_DllBattle_00000BC8(u8);
u32 f_DllBattle_00062210(void*, u32);
BattlePokemon* f_DllBattle_00076BF0(void*, u32);
u32 f_DllBattle_000797F8(void*, void*, u32, u32);
u32 f_DllBattle_0007A934(BattlePokemon*, u32);
}

//! DllBattle:0x000065CC f_DllBattle_000065CC
extern "C" u32 f_DllBattle_000065CC(Unk_Ai* me, u32 a, u32 b) {
    for (u32 i = 0; i < me->count; i++) {
        BattlePokemon* pk = me->party->Get(i);
        if (f_DllBattle_0007A934(pk, VALUE_HEALTH) != 0) {
            if (me->set->unk == 0 && pk->conditions[CONDITION_EMBARGO].kind == 0 &&
                f_DllBattle_0007A934(pk, VALUE_WORKING_ABILITY) != 0x67 && pk->item == 0xE4) {
                return 5;
            }
            if (f_DllBattle_0007A934(pk, VALUE_WORKING_ABILITY) == 0x32) {
                return 5;
            }
        }
    }
    for (u32 i = 0; i < me->count; i++) {
        u32 what = f_DllBattle_000797F8(me, me->party->Get(i), a, b);
        if (what != 5) {
            return what;
        }
    }
    return 5;
}

static BattlePokemon* Who(Unk_Thinker* me, u32 kind) {
    u32 id = f_DllBattle_00062210(me, kind);
    return f_DllBattle_00076BF0(me->sides, id);
}

//! DllBattle:0x000A96C0 f_DllBattle_000A96C0 set=fpreg
extern "C" u32 f_DllBattle_000A96C0(Unk_Thinker* me, u32 side) {
    BattlePokemon* who = Who(me, side);
    if (side == 1 || side == 3) {
        return static_cast<u8>(f_DllBattle_0007A934(who, VALUE_WORKING_ABILITY));
    }
    u8 now = f_DllBattle_0007A934(who, VALUE_WORKING_ABILITY);
    if (now == 0x17 || now == 0x2A || now == 0x47 || data_DllBattle_00007AA2[who->id] != 0) {
        return now;
    }
    Unk_Tab ids = data_DllBattle_000DB258;
    u8 found[4];
    u32 n = 0;
    u32 species = who->species;
    u32 form = who->form;
    for (u32 i = 0; i < 3; i++) {
        u8 id = ids.b[i];
        f_DllBattle_00000BC0(species, form);
        u8 one = f_DllBattle_00000BC8(id);
        if (one != 0) {
            found[n++] = one;
        }
    }
    if (n != 0) {
        now = found[f_DllBattle_00000490(n)];
    }
    return now;
}
