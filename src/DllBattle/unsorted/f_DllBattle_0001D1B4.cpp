// file: src/main/unsorted/f_DllBattle_0001D1B4__DllBattle_0x0001D1B4.cpp
#include "DllBattle/BattlePokemon.h"

// Steps of the battle code (all names are guesses).

//! DllBattle:0x0001D1B4 f_DllBattle_0001D1B4
struct Unk_TurnFlags {
    u16 first;
    u8 last;
};

struct Unk_Fighter {
    u8 unk_0[0x19];
    u8 id;
    u8 unk_1A[0x13E];
    u16 turns;
    u8 unk_15A[0xC];
    Unk_TurnFlags turnFlags;
    u8 unk_16A[0x98];
    u8 hitCounts[3];
    u8 hitRow;
    u8 unk_206[4];
    u16 unk_20A;
    u8 unk_20C;
};

struct Unk_TargetList {
    Unk_Fighter* pokemon[10];
    u8 unk_28[0x46];
    u8 count;
    u8 all;
    u8 at;

    Unk_Fighter* Next() {
        if (at < count) {
            return pokemon[at++];
        }
        return 0;
    }
};

struct Unk_TurnEnd {
    u8 unk_0[0xC];
    void* queue;
    u8 unk_10[4];
    u32 turns;
    u8 unk_18[4];
    void* rules;
    u8 unk_20[0x1060];
    u32 unk_1080;
    u8 unk_1084[6];
    u8 step;
    u8 unk_108B[0x1C9];
    Unk_TargetList* list;
};

extern "C" {
void f_DllBattle_0006F5B4(Unk_TargetList* list);
void f_DllBattle_0006B408(Unk_TurnEnd* flow, u32* iter);
bool f_DllBattle_0006B2AC(Unk_TurnEnd* flow, u32* iter, Unk_Fighter** out);
void f_DllBattle_0006F3F4(Unk_TargetList* list, Unk_Fighter* pokemon);
void f_DllBattle_0006B1B8(Unk_TargetList* list, Unk_TurnEnd* flow);
void f_DllBattle_00071F78(void* queue, u8 effect, ...);
u32 f_DllBattle_00023F50(Unk_TurnEnd* flow, Unk_TargetList* list);
u32 f_DllBattle_0006B990(Unk_TurnEnd* flow);
void f_DllBattle_00027368(Unk_TurnEnd* flow, Unk_TargetList* list);
u32 f_DllBattle_0006B098(Unk_TurnEnd* flow, Unk_TargetList* list, u32 event);
u32 f_DllBattle_00020B54(Unk_TurnEnd* flow, Unk_TargetList* list);
void f_DllBattle_000B61FC(Unk_TurnEnd* flow);
void f_DllBattle_00029874(void* rules, Unk_TurnEnd* flow);
void f_DllBattle_0006BA9C(Unk_TurnEnd* flow);
void f_DllBattle_00087E78();
}

static void Collect(Unk_TurnEnd* flow, Unk_TargetList* list) {
    u32 iter;
    Unk_Fighter* pokemon;
    f_DllBattle_0006F5B4(list);
    f_DllBattle_0006B408(flow, &iter);
    while (f_DllBattle_0006B2AC(flow, &iter, &pokemon)) {
        f_DllBattle_0006F3F4(list, pokemon);
    }
    f_DllBattle_0006B1B8(list, flow);
}

static void NextRow(Unk_Fighter* pokemon) {
    pokemon->hitRow++;
    if (pokemon->hitRow >= 3) {
        pokemon->hitRow = 0;
    }
    pokemon->hitCounts[pokemon->hitRow] = 0;
}

static void ShowEnd(void* queue, const Unk_Fighter* pokemon) {
    f_DllBattle_00071F78(queue, 0x31, pokemon->id);
}

static void EndTurn(Unk_Fighter* pokemon) {
    pokemon->turnFlags.first = 0;
    pokemon->turnFlags.last = 0;
    if (pokemon->turns < 9999) {
        pokemon->turns++;
    }
    NextRow(pokemon);
    if (pokemon->unk_20C != 0x1F) {
        pokemon->unk_20C = 0x1F;
        pokemon->unk_20A = 0;
    }
}

// what happens at the end of a turn, step by step; 1 when the battle has to wait
extern "C" u32 f_DllBattle_0001D1B4(Unk_TurnEnd* flow) {
    Unk_TargetList* list = flow->list;
    u32 result = 0;
    if (flow->step == 0) {
        Collect(flow, list);
        flow->step = 1;
    }
    switch (flow->step) {
        case 1:
            flow->step = 2;
            f_DllBattle_00071F78(flow->queue, 0x62, 0);
            if (f_DllBattle_00023F50(flow, list)) {
                result = 1;
                break;
            }
            if (f_DllBattle_0006B990(flow)) {
                return 0;
            }
        case 2:
            f_DllBattle_00027368(flow, list);
            flow->step++;
        case 3:
            flow->step++;
            if (f_DllBattle_0006B098(flow, list, 0x7F)) {
                result = 1;
                break;
            }
            if (f_DllBattle_0006B990(flow)) {
                return 0;
            }
        case 4:
            flow->step++;
            if (f_DllBattle_00020B54(flow, list)) {
                result = 1;
                break;
            }
            if (f_DllBattle_0006B990(flow)) {
                return 0;
            }
        case 5:
            flow->step++;
            f_DllBattle_000B61FC(flow);
            f_DllBattle_00029874(flow->rules, flow);
            f_DllBattle_00071F78(flow->queue, 0x32, 0);
        case 6:
            flow->step++;
            if (f_DllBattle_0006B098(flow, list, 0x80)) {
                result = 1;
                break;
            }
            if (f_DllBattle_0006B990(flow)) {
                return 0;
            }
        case 7:
            f_DllBattle_0006B098(flow, list, 0x81);
            flow->step++;
            list->at = 0;
            while (Unk_Fighter* pokemon = list->Next()) {
                EndTurn(pokemon);
                ShowEnd(flow->queue, pokemon);
            }
            f_DllBattle_0006BA9C(flow);
            f_DllBattle_00087E78();
            if (flow->turns < 9999) {
                flow->turns++;
            }
            flow->step = 0;
            flow->unk_1080 = 0;
            return 0;
    }
    return result;
}
