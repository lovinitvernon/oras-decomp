#include "DllBattle/BattlePokemon.h"
#include "types.h"

// What the opponent asks about the damage of its moves (guesses).

struct Unk_Pair {
    u32 a;
    u32 b;
};

struct Unk_Thinker {
    u8 pad_0[0x4];
    void* rules;
    void* sides;
    u8 pad_C[0x10];
    BattlePokemon* mine;
    BattlePokemon* other;
    u8 pad_24[0xA0];
    u8 at;
    u8 pad_C5[0x1];
    u16 move;
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_000593F8(void*, Unk_Pair, u32, u32, u32);
u32 f_DllBattle_00062210(void*, u32);
BattlePokemon* f_DllBattle_00076BF0(void*, u32);
}

static u32 MoveAt(BattlePokemon* poke, u8 i) {
    if (i >= poke->moveCount) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return poke->moves[i].now.move;
}

static u32 CountOf(BattlePokemon* poke) {
    return poke->moveCount;
}

//! DllBattle:0x0007D190 f_DllBattle_0007D190 set=fpreg
extern "C" u32 f_DllBattle_0007D190(Unk_Thinker* me, const u32* args) {
    bool more = args[0] != 0;
    Unk_Pair pair;
    pair.a = me->mine->id;
    pair.b = me->other->id;
    u32 best = f_DllBattle_000593F8(me->rules, pair, me->move, 1, more);
    if (best != 0) {
        u32 i = 0;
        u32 count = CountOf(me->mine);
        u32 out = 2;
        for (; count > i; i++) {
            u32 move = MoveAt(me->mine, i);
            if (me->at != i && f_DllBattle_000593F8(me->rules, pair, move, 1, more) > best) {
                out = 1;
                break;
            }
        }
        return out;
    }
    return 0;
}

static Unk_Pair Two(u32 a, u32 b) {
    Unk_Pair out;
    out.a = a;
    out.b = b;
    return out;
}

static u32 Best(Unk_Thinker* me, BattlePokemon* mine, BattlePokemon* other, bool more) {
    Unk_Pair pair;
    pair.a = mine->id;
    pair.b = other->id;
    u32 best = 0;
    u32 count = mine->moveCount;
    for (u32 i = 0; i < count; i++) {
        u32 now = f_DllBattle_000593F8(me->rules, pair, MoveAt(mine, i), 1, more);
        if (best < now) {
            best = now;
        }
    }
    return best;
}

//! DllBattle:0x0008FA84 f_DllBattle_0008FA84 set=fpreg
extern "C" u32 f_DllBattle_0008FA84(Unk_Thinker* me, const u32* args) {
    BattlePokemon* who = f_DllBattle_00076BF0(me->sides, f_DllBattle_00062210(me, args[0]));
    bool more = args[1] != 0;
    bool any = Best(me, me->mine, me->other, more) != 0;
    u32 last = who->lastMove;
    u32 now = f_DllBattle_000593F8(me->rules, Two(who->id, me->other->id), last, 1, more);
    return any < now;
}
