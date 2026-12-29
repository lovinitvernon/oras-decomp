// file: src/main/unsorted/f_DllBattle_00023384__DllBattle_0x00023384.cpp
#include "DllBattle/BattleFlow.h"
// A battle step: a move that starts to hold back its user is announced, carried out and ended. All names are guesses.
//! DllBattle:0x00023384 f_DllBattle_00023384 set=fpreg
extern "C" {
u32 f_DllBattle_00071668(u32 label);
u32 f_DllBattle_00065B34(Unk_Flow* flow, Unk_BattlePokemon* user, u8 place, Unk_Targets* list, const u16* move);
void f_DllBattle_0006AE5C(Unk_Flow* flow, Unk_BattlePokemon* pokemon, u32 kind, Unk_Condition time);
void f_DllBattle_0006E310(Unk_Flow* flow, Unk_BattlePokemon* pokemon);
}
static Unk_BattlePokemon* Get(Unk_Targets* list, u32 index) {
    return index < list->count ? list->pokemon[index] : 0;
}
static void Mark(u8& to, u32 on) {
    to = on;
}
static void Back(u32* stack, u32 was) {
    *stack = was;
}
static bool IsStopped(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_BattlePokemon* target) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(4, target != 0 ? target->Id() : 0x1F);
    f_DllBattle_00071748(0x42, 0);
    f_DllBattle_000716F0(flow, 0x9E);
    if (f_DllBattle_00071668(0x42)) {
        f_DllBattle_000715CC();
        return true;
    }
    f_DllBattle_000715CC();
    return false;
}
static bool IsQuick(Unk_Flow* flow, Unk_BattlePokemon* user, u16 move) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(0x12, move);
    f_DllBattle_00071748(0x53, 0);
    f_DllBattle_000716F0(flow, 0x9F);
    if (f_DllBattle_00071668(0x53)) {
        f_DllBattle_000715CC();
        return true;
    }
    f_DllBattle_000715CC();
    return false;
}
static void Set(u8& flags, u8 bit) {
    flags |= bit;
}
static void Raise(Unk_Flow* flow, Unk_BattlePokemon* user) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_000716F0(flow, 0xA2);
    f_DllBattle_000715CC();
}
static Unk_Condition Hold(u16 move) {
    Unk_Condition time;
    time.raw = 0x12 | move << 9;
    return time;
}
static bool Release(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_Targets* list) {
    u8 count = list->count;
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_00071748(0x42, 0);
    f_DllBattle_0007180C(5, count);
    for (u32 i = 0; i < count; i++) {
        u8 id = Get(list, i)->Id();
        f_DllBattle_0007180C(static_cast<u8>(i + 6), id);
    }
    f_DllBattle_000716F0(flow, 0xA3);
    u8 stopped = f_DllBattle_00071668(0x42);
    if (!stopped) {
        f_DllBattle_000716F0(flow, 0xA4);
    }
    f_DllBattle_000715CC();
    return !stopped;
}
extern "C" u32 f_DllBattle_00023384(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_Targets* list, const u16* move) {
    if (user->conditions[0x1A].kind == 0) {
        u8 place = f_DllBattle_0007969C(flow->rule, flow->field, user->Id());
        Unk_BattlePokemon* target = Get(list, 0);
        u16 number = *move;
        if (IsStopped(flow, user, target)) {
            f_DllBattle_0007132C(flow->queue, 0x69, 0x4A, 0xFFFF0000);
            return 1;
        }
        if (IsQuick(flow, user, number)) {
            if (!f_DllBattle_00065B34(flow, user, place, list, move)) {
                return 1;
            }
            u32 was = f_DllBattle_00070FD0(&flow->stack);
            Raise(flow, user);
            Back(&flow->stack, was);
        } else {
            if (f_DllBattle_00065B34(flow, user, place, list, move)) {
                f_DllBattle_0006AE5C(flow, user, 0x1A, Hold(number));
            }
            return 2;
        }
    }
    Mark(flow->result->unk_4, 1);
    u32 was = f_DllBattle_00070FD0(&flow->stack);
    bool shown = Release(flow, user, list);
    Back(&flow->stack, was);
    Set(user->flags166[1], 8);
    f_DllBattle_0006E310(flow, user);
    return shown ? 4 : 3;
}
