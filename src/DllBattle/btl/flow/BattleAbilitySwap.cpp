#include "DllBattle/BattleFlow.h"

// Two pokemon exchange their abilities (all names are guesses).

extern "C" {
void f_DllBattle_0006D5D0(Unk_BattlePokemon* a, Unk_BattlePokemon* b);
extern const u16 data_DllBattle_000DB270[];
extern const u16 data_DllBattle_000DB418[];
}

static void Back(u32* stack, u32 was) {
    *stack = was;
}

static bool IsPairFixed(u8 value) {
    return f_DllBattle_00076270(value, data_DllBattle_000DB270, 2);
}

static bool Fixed(u8 ability) {
    return IsPairFixed(ability) || f_DllBattle_00076270(ability, data_DllBattle_000DB418, 4);
}

static Unk_BattlePokemon* First(Unk_Targets* list) {
    u8 index = 0;
    return index < list->count ? list->pokemon[index] : 0;
}

// the picture of both changes, then the text about them
static void ShowSwap(Unk_Flow* flow, u32 abilityA, u32 abilityB, u32 a, u32 b) {
    void* queue = flow->queue;
    f_DllBattle_00071F78(queue, 0x54, a, b, abilityA, abilityB);
    f_DllBattle_0007132C(flow->queue, 0x6A, 0x1FC, a, 0xFFFF0000);
}

static void Tell(Unk_Flow* flow, u8 id, u8 before, u8 after) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, id);
    f_DllBattle_0007180C(0xF, before);
    f_DllBattle_0007180C(0x10, after);
    f_DllBattle_000716F0(flow, 0x93);
    f_DllBattle_000715CC();
}

static void Raise(Unk_Flow* flow, u8 id) {
    u32 was = f_DllBattle_00070FD0(&flow->stack);
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, id);
    f_DllBattle_000716F0(flow, 0x94);
    f_DllBattle_000715CC();
    Back(&flow->stack, was);
}

//! DllBattle:0x00027520 f_DllBattle_00027520 set=fpreg
extern "C" void f_DllBattle_00027520(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_Targets* list) {
    Unk_BattlePokemon* target = First(list);
    u8 first = f_DllBattle_0007A934(user, 0x10);
    u8 second = f_DllBattle_0007A934(target, 0x10);
    if (Fixed(first) || Fixed(second)) {
        f_DllBattle_0007132C(flow->queue, 0x69, 0x4A, 0xFFFF0000);
        return;
    }
    u8 id = user->Id();
    u8 other = target->Id();
    flow->result->done = 1;
    ShowSwap(flow, second, first, id, other);
    u32 was = f_DllBattle_00070FD0(&flow->stack);
    Tell(flow, id, first, second);
    Tell(flow, other, second, first);
    Back(&flow->stack, was);
    user->unk_14E = second;
    target->unk_14E = first;
    f_DllBattle_0006D5D0(user, target);
    {
        u8 a = user->Id();
        Raise(flow, a);
    }
    {
        u8 b = target->Id();
        Raise(flow, b);
    }
    f_DllBattle_0006D528(flow, user, first, second);
    f_DllBattle_0006D528(flow, target, second, first);
}
