#include "DllBattle/BattleFlow.h"

// Whether a move hits its target (all names are guesses).

extern "C" {
u32 f_DllBattle_00001738(u16 move);
extern const u8 data_DllBattle_000DC42A[][2];  // what each stage does, as a fraction
}

static u32 Scale(u32 value, u32 ratio) {
    u32 product = value * ratio;
    u32 result = product >> 12;
    if ((product & 0xFFF) > 0x800) {
        result++;
    }
    return result;
}

static s32 FindLabel(const Unk_EventValues* all, u32 label) {
    u32 i = all->top;
    while (i < 0x60 && all->labels[i] != 0) {
        if (all->labels[i] == label) {
            return i;
        }
        i++;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return -1;
}

static void Put(Unk_EventValues* all, s32 i, s32 value) {
    if (all->highest[i] != 0 || all->lowest[i] != 0) {
        if (value < all->lowest[i]) {
            value = all->lowest[i];
        }
        if (value > all->highest[i]) {
            value = all->highest[i];
        }
    }
    all->values[i] = value;
}

// Multiplies a value of the event that is running; 0x1000 is one.
static void Times(u32 label, s32 ratio) {
    Unk_EventValues* all = &data_DllBattle_00007364;
    u16 wanted = label;
    s32 i = FindLabel(all, wanted);
    if (i >= 0) {
        if (all->kinds[i] == 3) {
            long long value = static_cast<long long>(all->values[i]) * ratio + 0x800;
            Put(all, i, value >> 12);
        } else {
            f_DllBattle_000003A8(0, 0, 0);
        }
    }
}

static bool Escapes(Unk_Flow* flow, BattlePokemon* user, BattlePokemon* target) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(4, target->Id());
    f_DllBattle_00071748(0x53, 0);
    f_DllBattle_000716F0(flow, 0x37);
    if (f_DllBattle_00071668(0x53) != 0) {
        f_DllBattle_000715CC();
        return true;
    }
    f_DllBattle_000715CC();
    return false;
}

static u32 RateOf(Unk_Flow* flow, BattlePokemon* user, BattlePokemon* target, const Unk_HitInfo* hit) {
    u32 rate = f_DllBattle_000004A0(hit->move, 4);
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(4, target->Id());
    f_DllBattle_0007180C(0x12, hit->move);
    f_DllBattle_0007180C(0x1B, hit->kind);
    f_DllBattle_00071748(0x2C, rate);
    f_DllBattle_0006D9E0(0x36, 0x1000, 0x19A, 0x20000);
    f_DllBattle_000716F0(flow, 0x39);
    rate = f_DllBattle_00071668(0x2C);
    u32 ratio = f_DllBattle_00071668(0x36);
    f_DllBattle_000715CC();
    return Scale(rate, ratio);
}

static s32 Clamp(s32 value, s32 low, s32 high) {
    if (value < low) {
        return low;
    }
    if (value > high) {
        return high;
    }
    return value;
}

static u8 Stage(s32 stage) {
    return Clamp(stage, 0, 12);
}

static u8 Staged(u8 rate, u8 stage) {
    if (stage < 13) {
        u32 result = f_DllBattle_00000420(rate * data_DllBattle_000DC42A[stage][0], data_DllBattle_000DC42A[stage][1]);
        if (result > 100) {
            result = 100;
        }
        return result;
    }
    f_DllBattle_000003A8(0, 0, 0);
    return rate;
}

//! DllBattle:0x00067880 f_DllBattle_00067880 set=fpreg
extern "C" bool f_DllBattle_00067880(Unk_Flow* flow, BattlePokemon* user, BattlePokemon* target,
                                     const Unk_HitInfo* hit, u8* missed) {
    if (missed != 0) {
        *missed = 0;
    }
    if (f_DllBattle_0006B824(flow, user, target)) {
        return true;
    }
    u16 move = hit->move;
    u32 sure = f_DllBattle_00001738(move);
    f_DllBattle_000004A0(move, 4);
    if (sure != 0) {
        return true;
    }
    if (Escapes(flow, user, target)) {
        return true;
    }
    if (target->conditions[CONDITION_TELEKINESIS].kind != 0) {
        return true;
    }
    u32 rate = RateOf(flow, user, target, hit);
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(4, target->Id());
    f_DllBattle_00071748(0x4C, 0);
    f_DllBattle_0007126C(0x28, f_DllBattle_0007A934(user, VALUE_ACCURACY_STAGE));
    f_DllBattle_0007126C(0x29, f_DllBattle_0007A934(target, VALUE_EVASION_STAGE));
    f_DllBattle_0006D9E0(0x36, 0x1000, 0x29, 0x20000);
    f_DllBattle_000716F0(flow, 0x38);
    s8 own = f_DllBattle_00071668(0x28);
    u32 dodge = static_cast<s8>(f_DllBattle_00071668(0x29));
    u8 ignore = f_DllBattle_00071668(0x4C);
    if ((target->conditions[CONDITION_IDENTIFIED].kind != 0 && dodge > 6) || ignore != 0) {
        dodge = 6;
    }
    if (user->turnFlags[1] & 0x40) {
        Times(0x36, 0x1333);
    }
    u32 ratio = f_DllBattle_00071668(0x36);
    f_DllBattle_000715CC();
    u32 stage = Stage(own - dodge + 6);
    rate = Staged(rate, stage);
    rate = Scale(rate, ratio);
    if (rate > 100) {
        rate = 100;
    }
    if (f_DllBattle_00077DCC(flow->rule, target) >= 200) {
        rate = rate > 10 ? rate - 10 : 0;
        if (missed != 0) {
            *missed = 1;
        }
    }
    if (f_DllBattle_00000868(flow->rule->setup, 6)) {
        rate = 100;
    }
    return f_DllBattle_000003E0(data_DllBattle_001092B0.random, 100) < static_cast<u8>(rate);
}
