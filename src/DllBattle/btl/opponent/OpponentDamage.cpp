#include "types.h"

// What the opponent asks about the damage of its moves (guesses).

struct Unk_Pair {
    u32 a;
    u32 b;
};

struct Unk_Move2 {
    u16 id;
    u8 pad_2[0xC];
};

struct Unk_Poke {
    u8 pad_0[0x19];
    u8 id;
    u8 pad_1A[0x102];
    Unk_Move2 moves[3];
    u8 pad_146[0xC];
    u8 count;
    u8 pad_153[0xD];
    u16 last;
};

struct Unk_Thinker {
    u8 pad_0[0x4];
    void* rules;
    void* sides;
    u8 pad_C[0x10];
    Unk_Poke* mine;
    Unk_Poke* other;
    u8 pad_24[0xA0];
    u8 at;
    u8 pad_C5[0x1];
    u16 move;
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
u32 f_DllBattle_000593F8(void*, Unk_Pair, u32, u32, u32);
u32 f_DllBattle_00062210(void*, u32);
Unk_Poke* f_DllBattle_00076BF0(void*, u32);
}

static u32 MoveAt(Unk_Poke* poke, u8 i) {
    if (i >= poke->count) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return poke->moves[i].id;
}

static u32 CountOf(Unk_Poke* poke) {
    return poke->count;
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

static u32 Best(Unk_Thinker* me, Unk_Poke* mine, Unk_Poke* other, bool more) {
    Unk_Pair pair;
    pair.a = mine->id;
    pair.b = other->id;
    u32 best = 0;
    u32 count = mine->count;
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
    Unk_Poke* who = f_DllBattle_00076BF0(me->sides, f_DllBattle_00062210(me, args[0]));
    bool more = args[1] != 0;
    bool any = Best(me, me->mine, me->other, more) != 0;
    u32 last = who->last;
    u32 now = f_DllBattle_000593F8(me->rules, Two(who->id, me->other->id), last, 1, more);
    return any < now;
}
