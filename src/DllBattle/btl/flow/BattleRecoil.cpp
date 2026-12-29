#include "DllBattle/BattleFlow.h"

// A pokemon is hurt by the move it chose, a quarter of its most health (all names are guesses).

static void ShowAt(Unk_Flow* flow, BattlePokemon* pokemon, u32 effect) {
    u8 place = f_DllBattle_00072018(flow->places, pokemon->Id());
    if (place != 10) {
        f_DllBattle_00071F78(flow->queue, 0x57, place, effect);
    }
}

static u32 ShareOf(u32 value, u32 percent) {
    u32 all = value * percent;
    u32 rest = all % 100;
    u32 share = all / 100;
    if (rest >= 50) {
        share++;
    }
    return share;
}

static s32 AtLeast(s32 value, s32 least) {
    return value < least ? least : value;
}

static bool IsHurt(Unk_Flow* flow, BattlePokemon* pokemon) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(4, pokemon->Id());
    f_DllBattle_00071748(0x53, 1);
    f_DllBattle_000716F0(flow, 0x89);
    if (f_DllBattle_00071668(0x53) != 0) {
        f_DllBattle_000715CC();
        return true;
    }
    f_DllBattle_000715CC();
    return false;
}

//! DllBattle:0x00027E00 f_DllBattle_00027E00 set=fpreg
extern "C" bool f_DllBattle_00027E00(Unk_Flow* flow, BattlePokemon* user, const Unk_HitInfo* hit) {
    if (user->conditions[CONDITION_POWDER].kind == 0 || hit->type != 9) {
        return false;
    }
    s32 damage = AtLeast(ShareOf(f_DllBattle_0007A934(user, VALUE_MAX_HEALTH), 25), 1);
    ShowAt(flow, user, 0x2CF);
    f_DllBattle_0007132C(flow->queue, 0x69, 0x103, hit->move, 0xFFFF0000);
    if (IsHurt(flow, user)) {
        f_DllBattle_0006CF04(flow, user, damage, 0);
        f_DllBattle_0006A408(flow, user, 0, 0);
    }
    return true;
}
