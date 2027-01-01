// file: src/main/unsorted/f_DllBattle_0001E904.cpp
#include "DllBattle/BattleFlow.h"
// Carries out a filed request: a pokemon uses an item at once, whoever holds it. All names are guesses.
struct Unk_UseRequest {
    Unk_RequestHead head;
    u8 target;
    u8 isOwn;
    u16 item;
};
struct Unk_FlowState {
    u32 depth : 29;
    u32 used : 1;
    u32 changed : 1;
    u32 rest : 1;
};
struct Unk_FlowBits {
    u8 unk_0[0x437C];
    Unk_FlowState state;
};
extern "C" {
u32 f_DllBattle_00000830(u16 item);
}
static BattlePokemon* At(Unk_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}
static void Back(u32* stack, u32 was) {
    *stack = was;
}
static void Enter(Unk_FactorList* list) {
    list->depth++;
}
static void Send(Unk_FactorList* list, Unk_Flow* flow, const u32& event, u32 kind, u32 all) {
    Enter(list);
    f_DllBattle_0006ABDC(flow, event, kind, all);
}
static void Run(Unk_FactorList* list, Unk_Flow* flow, u32 event) {
    Send(list, flow, event, 7, 0);
    list->depth--;
    if (list->depth == 0) {
        for (Unk_EventFactor* factor = list->first; factor != 0; factor = factor->next) {
            factor->depth = 0;
        }
    }
}
static void Raise(Unk_Flow* flow, BattlePokemon* target, u8 user) {
    f_DllBattle_000718D0();
    f_DllBattle_0007126C(2, target->Id());
    f_DllBattle_0007126C(3, user);
    Run(&data_DllBattle_001092B0, flow, 0x7C);
    f_DllBattle_000715CC();
}
static u32 WasUsed(const Unk_Flow* flow) {
    u32 state = flow->stack;
    if (state & 0x40000000) {
        return (state & 0x20000000) >> 29;
    }
    return 0;
}
static void Mark(u8* flags, u32 flag) {
    u8 at = flag / 8;
    u8 bit = 1 << (flag % 8);
    flags[at] |= bit;
}
static void Keep(Unk_Flow* flow, BattlePokemon* target, u32 flag) {
    Mark(target->unk_16C, flag);
    void* queue = flow->queue;
    f_DllBattle_00071F78(queue, 0x1F, target->Id(), flag);
}
static u32 Reserve(void* queue, u32 effect) {
    return f_DllBattle_00069B24(queue, effect, 0x6E, 0);
}
//! DllBattle:0x0001E904 f_DllBattle_0001E904 set=fpreg
extern "C" bool f_DllBattle_0001E904(Unk_Flow* flow, const Unk_UseRequest* request) {
    BattlePokemon* target = At(flow->field, request->target);
    if (f_DllBattle_0007A934(target, VALUE_HEALTH)) {
        u32 factor = f_DllBattle_000B521C(target, request->item);
        if (factor != 0) {
            bool shown = false;
            u32 slot = Reserve(flow->queue, 0x49);
            u32 was = f_DllBattle_00070FD0(&flow->stack);
            Raise(flow, target, request->head.pokemon);
            if (WasUsed(flow)) {
                shown = true;
                f_DllBattle_0006B6FC(flow->queue, slot, 0x49, request->target, f_DllBattle_00000830(request->item));
            }
            Back(&flow->stack, was);
            f_DllBattle_000AED50(factor);
            if (request->isOwn && f_DllBattle_00000830(request->item)) {
                Keep(flow, target, 0);
            }
            if (shown) {
                f_DllBattle_00070DE4(flow, target, request->item, 1);
            }
            return true;
        }
    }
    return false;
}
