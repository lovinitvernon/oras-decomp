#include "DllBattle/BattleFlow.h"

// Steps of a turn: the order by speed, how a type does against a pokemon, and the end of a request (guesses).

struct Unk_StackData {
    u32 count : 10;
    u32 used : 9;
    u32 rest : 13;
    u8 data[4];
};

extern "C" {
u32 f_DllBattle_0006D414(Unk_Flow* flow, Unk_BattlePokemon* pokemon, u32 turned);
void f_DllBattle_0001A5C0(Unk_Flow* flow, Unk_RequestHead* request);
}

static bool Stops(Unk_Flow* flow, Unk_BattlePokemon* user, const Unk_HitInfo* hit) {
    f_DllBattle_000718D0();
    f_DllBattle_0007126C(3, user->Id());
    f_DllBattle_0007126C(0x12, hit->move);
    f_DllBattle_00071748(0x53, 0);
    f_DllBattle_000716F0(flow, 0x42);
    if (f_DllBattle_00071668(0x53) != 0) {
        f_DllBattle_000715CC();
        return true;
    }
    f_DllBattle_000715CC();
    return false;
}

//! DllBattle:0x000697D0 f_DllBattle_000697D0 set=fpreg
extern "C" u32 f_DllBattle_000697D0(Unk_Flow* flow, Unk_BattlePokemon* user, const Unk_HitInfo* hit,
                                    const Unk_Targets* list) {
    if ((list->all != 0 || list->unk_71 != 0) && list->count == 0) {
        if (!Stops(flow, user, hit)) {
            return 1;
        }
    }
    return 0;
}

static u16 SpeedOf(Unk_Flow* flow, Unk_BattlePokemon* pokemon) {
    return f_DllBattle_0006D414(flow, pokemon, 1);
}

static void Swap(Unk_Targets* list, u32 a, u32 b) {
    u16 amount = list->unk_28[a];
    u16 speed = list->unk_5A[a];
    Unk_BattlePokemon* pokemon = list->pokemon[a];
    list->pokemon[a] = list->pokemon[b];
    list->unk_28[a] = list->unk_28[b];
    list->unk_5A[a] = list->unk_5A[b];
    list->pokemon[b] = pokemon;
    list->unk_28[b] = amount;
    list->unk_5A[b] = speed;
}

//! DllBattle:0x0006B1B8 f_DllBattle_0006B1B8 set=fpreg
extern "C" void f_DllBattle_0006B1B8(Unk_Targets* list, Unk_Flow* flow) {
    if (list->count > 1) {
        for (u32 i = 0; i < list->count; i++) {
            list->unk_5A[i] = SpeedOf(flow, list->pokemon[i]);
        }
        for (u32 i = 0; i < list->count; i++) {
            for (u32 k = i + 1; k < list->count; k++) {
                if (list->unk_5A[k] > list->unk_5A[i] ||
                    (list->unk_5A[k] == list->unk_5A[i] &&
                     f_DllBattle_000003E0(data_DllBattle_001092B0.random, 2) != 0)) {
                    Swap(list, i, k);
                }
            }
        }
    }
}

static void Pop(Unk_StackData* stack, Unk_RequestHead* request) {
    if (request->size <= stack->used) {
        u32 at = reinterpret_cast<u8*>(request) - stack->data;
        if (at + request->size == stack->used) {
            stack->used -= request->size;
            return;
        }
    }
    f_DllBattle_000003A8(0, 0, 0);
}

//! DllBattle:0x0006D88C f_DllBattle_0006D88C set=fpreg
extern "C" void f_DllBattle_0006D88C(Unk_Flow* flow, void* request) {
    f_DllBattle_0001A5C0(flow, static_cast<Unk_RequestHead*>(request));
    Pop(reinterpret_cast<Unk_StackData*>(&flow->stack), static_cast<Unk_RequestHead*>(request));
}

static void Split(u16 types, u8* a, u8* b, u8* c) {
    *a = types & 0x1F;
    *b = types >> 5 & 0x1F;
    *c = types >> 10 & 0x1F;
}

//! DllBattle:0x00076D1C f_DllBattle_00076D1C set=fpreg
extern "C" u32 f_DllBattle_00076D1C(u8 type, u16 types) {
    u8 a;
    u8 b;
    u8 c;
    Split(types, &a, &b, &c);
    u32 result = f_DllBattle_000655BC(type, a);
    if (b != 18 && b != a) {
        result = f_DllBattle_000654BC(result, f_DllBattle_000655BC(type, b));
    }
    if (c != 18 && c != a && c != b) {
        result = f_DllBattle_000654BC(result, f_DllBattle_000655BC(type, c));
    }
    return result;
}

//! DllBattle:0x000677E0 f_DllBattle_000677E0
extern "C" void f_DllBattle_000677E0(Unk_Bytes* queue, u16 value) {
    if (queue->top >= 0x176F) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    queue->data[queue->top++] = value >> 8;
    queue->data[queue->top++] = value;
}
