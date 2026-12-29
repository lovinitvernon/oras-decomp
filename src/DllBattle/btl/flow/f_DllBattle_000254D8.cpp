// file: src/DllBattle/btl/flow/f_DllBattle_000254D8.cpp
#include "DllBattle/BattleFlow.h"

// Two steps of the battle flow: a pokemon's ability is replaced, and the attack value of a hit (names are guesses).

extern "C" {
extern const u16 data_DllBattle_000DB270[];
}

static BattlePokemon* Get(Unk_Field* field, u8 pokemon) {
    if (pokemon >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[pokemon] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[pokemon];
}

//! DllBattle:0x000254D8 f_DllBattle_000254D8
struct Unk_AbilityRequest : Unk_RequestHead {
    u16 ability;
    u8 pokemon;
    u8 again;
    u32 unk_8;
    Unk_ShortText text;
};

static void Back(u32* stack, u32 was) {
    *stack = was;
}

static bool IsFixed(u8 ability) {
    return f_DllBattle_00076270(ability, data_DllBattle_000DB270, 2);
}

static bool IsUp(BattlePokemon* pokemon) {
    return f_DllBattle_0007A934(pokemon, VALUE_HEALTH) != 0;
}

static void Tell(Unk_Flow* flow, u8 id, u8 before, u16 after) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, id);
    f_DllBattle_0007180C(0xF, before);
    f_DllBattle_0007180C(0x10, after);
    f_DllBattle_000716F0(flow, 0x93);
    f_DllBattle_000715CC();
}

static void Raise(Unk_Flow* flow, u8 id) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, id);
    f_DllBattle_000716F0(flow, 0x94);
    f_DllBattle_000715CC();
}

static void Show(void* queue, u8 effect, u8 id, u16 ability) {
    f_DllBattle_00071F78(queue, effect, id, ability);
}

static void Put(BattlePokemon* pokemon, u8 ability) {
    pokemon->ability = ability;
}

extern "C" u32 f_DllBattle_000254D8(Unk_Flow* flow, const Unk_AbilityRequest* request) {
    BattlePokemon* pokemon = Get(flow->field, request->pokemon);
    u8 before = f_DllBattle_0007A934(pokemon, VALUE_ABILITY);
    if (IsFixed(before)) {
        return 0;
    }
    if (!IsUp(pokemon)) {
        return 0;
    }
    if (request->again == 0 && request->ability == before) {
        return 0;
    }
    if (request->shown) {
        f_DllBattle_00071F78(flow->queue, 0x66, request->Unk_RequestHead::pokemon);
    }
    Show(flow->queue, 0x53, request->pokemon, request->ability);
    f_DllBattle_00071934(flow, &request->text);
    {
        u32 was = f_DllBattle_00070FD0(&flow->stack);
        Tell(flow, request->pokemon, before, request->ability);
        Back(&flow->stack, was);
    }
    f_DllBattle_0006D6F0(pokemon);
    Put(pokemon, request->ability);
    Show(flow->queue, 0x20, request->pokemon, request->ability);
    f_DllBattle_0006D63C(pokemon);
    f_DllBattle_00071F78(flow->queue, 0x67, request->pokemon);
    if (request->ability != before) {
        u32 was = f_DllBattle_00070FD0(&flow->stack);
        Raise(flow, request->pokemon);
        Back(&flow->stack, was);
    }
    if (request->shown) {
        f_DllBattle_00071F78(flow->queue, 0x67, request->Unk_RequestHead::pokemon);
    }
    f_DllBattle_0006D528(flow, pokemon, before, static_cast<u8>(request->ability));
    return 1;
}
