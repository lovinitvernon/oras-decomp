#include "DllBattle/BattleFlow.h"

// Raises or lowers one of a pokemon's stats, and says what came of it (all names are guesses).

extern "C" {
void f_DllBattle_0001CE88(Unk_Flow* flow, Unk_BattlePokemon* target, u32 stat, s32 amount, u32 a, u32 b);
}

static void Back(u32* stack, u32 was) {
    *stack = was;
}

static s32 AmountOf(Unk_Flow* flow, Unk_BattlePokemon* target, u8 user, u8 stat, s32 amount) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, target->Id());
    f_DllBattle_0007180C(3, user);
    f_DllBattle_0007180C(0x20, stat);
    f_DllBattle_00071748(0x21, amount);
    f_DllBattle_000716F0(flow, 0x63);
    s32 result = f_DllBattle_00071668(0x21);
    f_DllBattle_000715CC();
    return result;
}

static bool Stopped(Unk_Flow* flow, Unk_BattlePokemon* target, u8 user, u8 stat, s32 amount, u32 turn) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, target->Id());
    f_DllBattle_0007180C(3, user);
    f_DllBattle_0007180C(0x20, stat);
    f_DllBattle_0007180C(0x21, amount);
    f_DllBattle_0007180C(0x1A, turn);
    f_DllBattle_00071748(0x42, 0);
    f_DllBattle_000716F0(flow, 0x64);
    bool stopped = f_DllBattle_00071668(0x42) != 0;
    f_DllBattle_000715CC();
    return stopped;
}

static bool Works(Unk_Flow* flow, Unk_BattlePokemon* target, u8 user, u8 stat, s32 amount, u32 turn) {
    return !Stopped(flow, target, user, stat, amount, turn);
}

static void Changed(Unk_Flow* flow, u8 user, Unk_BattlePokemon* target, u8 stat, s32 amount) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user);
    f_DllBattle_0007180C(2, target->Id());
    f_DllBattle_0007180C(0x20, stat);
    f_DllBattle_0007180C(0x21, amount);
    f_DllBattle_000716F0(flow, 0x66);
    f_DllBattle_000715CC();
}

static void Failed(Unk_Flow* flow, Unk_BattlePokemon* target, u32 turn) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, target->Id());
    f_DllBattle_0007180C(0x1A, turn);
    f_DllBattle_000716F0(flow, 0x65);
    f_DllBattle_000715CC();
}

static void TellLimit(Unk_Flow* flow, u8 id, u8 stat, s32 amount) {
    if (amount > 0) {
        f_DllBattle_0007132C(flow->queue, 0x6A, 0x99, id, stat, 0xFFFF0000);
    } else {
        f_DllBattle_0007132C(flow->queue, 0x6A, 0xAE, id, stat, 0xFFFF0000);
    }
}

//! DllBattle:0x00065830 f_DllBattle_00065830 set=fpreg
extern "C" u32 f_DllBattle_00065830(Unk_Flow* flow, u8 id, Unk_BattlePokemon* target, u8 stat, s32 amount, u8 user,
                                    u32 a, u32 turn, u32 tell, u32 b, Unk_ShortText* text, u32 through) {
    if (f_DllBattle_0006B990(flow)) {
        return 0;
    }
    amount = AmountOf(flow, target, user, stat, amount);
    if (!f_DllBattle_00078818(target, stat, amount)) {
        if (tell) {
            TellLimit(flow, target->Id(), stat, amount);
            flow->flags |= 0x10;
        }
        return 0;
    }
    if (target->unk_208 != 0 && !through) {
        u8 own = target->Id();
        if (id != own) {
            if (tell) {
                f_DllBattle_0007132C(flow->queue, 0x6A, 0xD2, own, 0xFFFF0000);
            }
            return 0;
        }
    }
    u32 result = 1;
    if (Works(flow, target, id, stat, amount, turn)) {
        if (text != 0) {
            f_DllBattle_00071934(flow, text);
        }
        f_DllBattle_0001CE88(flow, target, stat, amount, a, b);
        u32 was = f_DllBattle_00070FD0(&flow->stack);
        Changed(flow, id, target, stat, amount);
        Back(&flow->stack, was);
    } else {
        if (tell) {
            flow->flags |= 0x10;
            u32 was = f_DllBattle_00070FD0(&flow->stack);
            Failed(flow, target, turn);
            Back(&flow->stack, was);
        }
        result = 0;
    }
    return result;
}
