// file: src/main/unsorted/f_DllBattle_0001CE88.cpp
#include "DllBattle/BattlePokemon.h"

// Changes a stage of a pokemon by an amount and says so (all names are guesses).

struct Unk_Flow {
    u8 unk_0[0xC];
    void* queue;
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
void f_DllBattle_0007132C(void* queue, u8 effect, ...);
void f_DllBattle_00071F78(void* queue, u8 effect, ...);
}

// the arguments of a text end with this
#define TEXT_END 0xFFFF0000

static bool StageOf(BattlePokemon* pokemon, u32 kind, s8** stage) {
    switch (kind) {
        case 1:
            *stage = &pokemon->stages[0];
            return true;
        case 2:
            *stage = &pokemon->stages[1];
            return true;
        case 3:
            *stage = &pokemon->stages[2];
            return true;
        case 4:
            *stage = &pokemon->stages[3];
            return true;
        case 5:
            *stage = &pokemon->stages[4];
            return true;
        case 6:
            *stage = &pokemon->stages[5];
            return true;
        case 7:
            *stage = &pokemon->stages[6];
            return true;
        case 0:
        default:
            f_DllBattle_000003A8(0, 0, 0);
            return false;
    }
}

// how far it really went up
static u32 Raise(BattlePokemon* pokemon, u32 kind, u8 by) {
    s8* stage;
    if (StageOf(pokemon, kind, &stage) && *stage < 12) {
        if (*stage + by > 12) {
            by = 12 - *stage;
        }
        *stage += by;
        return by;
    }
    return 0;
}

static u32 Lower(BattlePokemon* pokemon, u32 kind, u8 by) {
    s8* stage;
    if (StageOf(pokemon, kind, &stage) && *stage > 0) {
        s32 now = *stage;
        if (now - by < 0) {
            by = now;
        }
        *stage = now - by;
        return by;
    }
    return 0;
}

static void ShowA(Unk_Flow* flow, const u8& id, u32 kind, u32 by) {
    void* queue = flow->queue;
    u8 much = by;
    f_DllBattle_00071F78(queue, 0xA, id, kind, much);
}

static void ShowB(Unk_Flow* flow, const u8& id, u32 kind, u32 by) {
    void* queue = flow->queue;
    u8 much = by;
    f_DllBattle_00071F78(queue, 0xB, id, kind, much);
}

static void ShowC(Unk_Flow* flow, const u8& id, u32 kind, u32 by) {
    void* queue = flow->queue;
    u8 much = by;
    f_DllBattle_00071F78(queue, 0x3E, id, kind, much);
}

static void ShowD(Unk_Flow* flow, const u8& id, u32 kind, u32 by) {
    void* queue = flow->queue;
    u8 much = by;
    f_DllBattle_00071F78(queue, 0x3F, id, kind, much);
}

//! DllBattle:0x0001CE88 f_DllBattle_0001CE88 set=fpreg
extern "C" void f_DllBattle_0001CE88(Unk_Flow* flow, BattlePokemon* pokemon, u32 kind, s32 by, u32 item, u32 says) {
    u8 id = pokemon->id;
    if (by > 0) {
        u32 done = Raise(pokemon, kind, by);
        ShowA(flow, id, kind, done);
        ShowC(flow, id, kind, done);
        if (says) {
            if (item != 0) {
                f_DllBattle_0007132C(flow->queue, 0x6A, 0x3B0, id, item, kind, done, TEXT_END);
            } else {
                f_DllBattle_0007132C(flow->queue, 0x6A, 0x1B, id, kind, done, TEXT_END);
            }
        }
    } else {
        u32 done = Lower(pokemon, kind, -by);
        ShowB(flow, id, kind, done);
        ShowD(flow, id, kind, done);
        f_DllBattle_0007132C(flow->queue, 0x6A, 0x5A, id, kind, done, TEXT_END);
    }
}
