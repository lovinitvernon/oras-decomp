// file: src/main/unsorted/f_DllBattle_0001ECE4__DllBattle_0x0001ECE4.cpp
#include "DllBattle/BattleFlow.h"

// Steps that carry out filed requests: a pokemon takes another's shape, and a pokemon changes its form
// (all names are guesses).

struct Unk_ShapeRequest : Unk_RequestHead {
    u8 target;
    u8 form;
    u8 unk_6[2];
    Unk_ShortText text;
};

//! DllBattle:0x0001ECE4 f_DllBattle_0001ECE4
static bool Flag6(Unk_BattlePokemon* pokemon) {
    return pokemon->hasIllusion;
}

static Unk_BattlePokemon* Get(Unk_Field* field, u8 pokemon) {
    if (pokemon >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[pokemon] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[pokemon];
}

static void Show(void* queue, u8 effect, u32 pokemon) {
    f_DllBattle_00071F78(queue, effect, pokemon);
}

// leaves the event and gives the stack back what was filed since
static void Leave(u32* const& stack, u32 was) {
    f_DllBattle_000715CC();
    *stack = was;
}

static void Raise(Unk_Flow* flow, u8 id) {
    u32 was = f_DllBattle_00070FD0(&flow->stack);
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, id);
    f_DllBattle_000716F0(flow, 0x94);
    Leave(&flow->stack, was);
}

static void Changed(Unk_Flow* flow, Unk_BattlePokemon* pokemon) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, pokemon->Id());
    f_DllBattle_000716F0(flow, 0xB9);
    f_DllBattle_000715CC();
}

static bool Turned(Unk_BattlePokemon* user, Unk_BattlePokemon* target) {
    return Flag6(user) || Flag6(target);
}

static bool IsNormal(Unk_BattlePokemon* pokemon) {
    return f_DllBattle_0007A85C(pokemon) == 0x12;
}

// turns the user into the target, if both still have their own shape
extern "C" u32 f_DllBattle_0001ECE4(Unk_Flow* flow, Unk_ShapeRequest* request) {
    Unk_BattlePokemon* user = Get(flow->field, request->pokemon);
    Unk_BattlePokemon* target = Get(flow->field, request->target);
    if (!Turned(user, target) && IsNormal(user)) {
    u8 before = f_DllBattle_0007A934(user, 0x10);
    if (f_DllBattle_0002A6B0(user, target) != 0) {
    u8 id = user->Id();
    u8 other = target->Id();
    Changed(flow, user);
    if (request->shown) {
        Show(flow->queue, 0x66, user->Id());
    }
    f_DllBattle_000B78E8(user);
    f_DllBattle_0006D6F0(user);
    f_DllBattle_0006D63C(user);
    f_DllBattle_00071F78(flow->queue, 0x5F, id, other);
    f_DllBattle_00071934(flow, &request->text);
    if (request->shown) {
        Show(flow->queue, 0x67, user->Id());
    }
    u8 after = f_DllBattle_0007A934(user, 0x11);
    if (before != after) {
        Raise(flow, user->Id());
        f_DllBattle_0006D528(flow, user, before, after);
    }
    return 1;
}
    }
    return 0;
}
