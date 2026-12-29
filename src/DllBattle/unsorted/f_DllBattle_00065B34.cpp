// file: src/main/unsorted/f_DllBattle_00065B34__DllBattle_0x00065B34.cpp
#include "types.h"
// The names are guesses.
struct Unk_BattlePokemon {
    u8 pad_0[0x19];
    u8 id;
    u8 Id() const { return id; }
};
struct Unk_Targets {
    Unk_BattlePokemon* pokemon[0x1B];
    u8 pad_6C[2];
    u8 count;
};
struct Unk_Flow {
    u8 pad_0[0xC];
    void* queue;
    u8 pad_10[0x107B];
    u8 place;
    u8 pad_108C[0x180];
    u8 places[0x3170];
    u32 stack;
};
extern "C" {
u32 f_DllBattle_00070FD0(u32* stack);
void f_DllBattle_000718D0();
void f_DllBattle_0007180C(u32 label, u32 value);
void f_DllBattle_00071748(u32 label, u32 value);
void f_DllBattle_0007126C(u32 label, const u16* value);
void f_DllBattle_000716F0(Unk_Flow* flow, u32 event);
u32 f_DllBattle_00071668(u32 label);
void f_DllBattle_000715CC();
void f_DllBattle_000003B8(u32, u32, u32);
u8 f_DllBattle_00072018(void* places, u32 id);
u32 f_DllBattle_00071F78(void* queue, u32 kind, ...);
u32 f_DllBattle_0007A85C(Unk_BattlePokemon* pokemon);
void f_DllBattle_0007132C(void* queue, u32 kind, u32 text, ...);
}
//! DllBattle:0x00065B34 f_DllBattle_00065B34 set=fpreg
static void Back(u32* stack, u32 was) {
    *stack = was;
}
static Unk_BattlePokemon* Get(Unk_Targets* list, u32 index) {
    return index < list->count ? list->pokemon[index] : 0;
}
static Unk_BattlePokemon* First(Unk_Targets* list) {
    Unk_BattlePokemon* pokemon = Get(list, 0);
    if (pokemon == 0) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    return pokemon;
}
static bool IsStopped(Unk_Flow* flow, Unk_BattlePokemon* user, Unk_Targets* list, const u16* move, u8& who, u8& silent) {
    u32 count = list->count;
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_0007180C(5, count);
    if (count != 0) {
        for (u32 i = 0; i < count; i++) {
            u8 id = Get(list, i)->Id();
            f_DllBattle_0007180C(static_cast<u8>(i + 6), id);
        }
    } else {
        f_DllBattle_0007180C(6, 0x1F);
    }
    f_DllBattle_00071748(0x42, 0);
    f_DllBattle_00071748(0x53, 0);
    f_DllBattle_00071748(0x50, 0);
    f_DllBattle_0007126C(0x40, move);
    f_DllBattle_000716F0(flow, 0xA0);
    if (f_DllBattle_00071668(0x53) != 0) {
        who = f_DllBattle_00071668(6);
    } else {
        who = 0x1F;
    }
    silent = f_DllBattle_00071668(0x50) != 0 ? 1 : 0;
    bool stopped = f_DllBattle_00071668(0x42) != 0;
    f_DllBattle_000715CC();
    return stopped;
}
static void Announce(Unk_Flow* flow, Unk_BattlePokemon* user) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(3, user->Id());
    f_DllBattle_000716F0(flow, 0xA1);
    f_DllBattle_000715CC();
}
static void ShowUser(void* queue, const u8& id) {
    f_DllBattle_00071F78(queue, 0x38, id, 1);
}
extern "C" u32 f_DllBattle_00065B34(Unk_Flow* flow, Unk_BattlePokemon* user, u8 place, Unk_Targets* list, const u16* move) {
    u8 silent = 0;
    u8 who = 0x1F;
        u32 was = f_DllBattle_00070FD0(&flow->stack);
    bool works = !IsStopped(flow, user, list, move, who, silent);
    if (works) {
        u8 target = flow->place;
        if (list->count != 0) {
            target = f_DllBattle_00072018(flow->places, First(list)->Id());
        }
        void* queue = flow->queue;
        f_DllBattle_00071F78(queue, 0x37, place, target, *move, 0, 0);
    }
    Back(&flow->stack, was);
    if (works) {
        u32 before = f_DllBattle_00070FD0(&flow->stack);
        Announce(flow, user);
        Back(&flow->stack, before);
        if (f_DllBattle_0007A85C(user) != 0x12) {
            ShowUser(flow->queue, user->Id());
        }
        if (who != 0x1F) {
            ShowUser(flow->queue, who);
        }
    } else if (silent == 0) {
        f_DllBattle_0007132C(flow->queue, 0x69, 0x4A, 0xFFFF0000);
    }
    return works;
}
