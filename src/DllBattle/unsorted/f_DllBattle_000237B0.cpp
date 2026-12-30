// file: src/main/unsorted/f_DllBattle_000237B0.cpp
#include "DllBattle/BattleFlow.h"
struct Unk_ShapeRequest : Unk_RequestHead {
    u8 target;
    u8 form;
    u8 unk_6[2];
    Unk_ShortText text;
};
static bool Flag5(BattlePokemon* pokemon) {
    return pokemon->isTransformed;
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
static void Show(void* queue, u8 effect, u32 pokemon) {
    f_DllBattle_00071F78(queue, effect, pokemon);
}
static void ShowForm(void* queue, u32 pokemon, u32 form) {
    f_DllBattle_00071F78(queue, 0x5B, pokemon, form);
}
static void Back(u32* stack, u32 was) {
    *stack = was;
}
static u32 Keep(Unk_Flow* flow) {
    return f_DllBattle_00070FD0(&flow->stack);
}
static void Event(Unk_Flow* flow, u8 id) {
    f_DllBattle_000718D0();
    f_DllBattle_0007180C(2, id);
    f_DllBattle_000716F0(flow, 0x94);
    f_DllBattle_000715CC();
}
static void Raise(Unk_Flow* flow, u8 id) {
    u32 was = Keep(flow);
    Event(flow, id);
    Back(&flow->stack, was);
}
static void Reform(BattlePokemon* pokemon, u32 form) {
    f_DllBattle_00076C38(pokemon, 0);
    void* data = pokemon->savedPokemon;
    f_DllBattle_00000478(data, form);
    f_DllBattle_0007A234(pokemon, data, 1, 1);
}
//! DllBattle:0x000237B0 f_DllBattle_000237B0 set=fpreg
extern "C" u32 f_DllBattle_000237B0(Unk_Flow* flow, Unk_ShapeRequest* request) {
    BattlePokemon* pokemon = Get(flow->field, request->target);
    if (f_DllBattle_0007A934(pokemon, 0xD) != 0 && !Flag5(pokemon)) {
        if (pokemon->species == 0x17E || pokemon->species == 0x17F) {
            u8 before = f_DllBattle_0007A934(pokemon, 0x10);
            f_DllBattle_0006D6F0(pokemon);
            Reform(pokemon, request->form);
            f_DllBattle_0006D63C(pokemon);
            ShowForm(flow->queue, request->target, request->form);
            f_DllBattle_00071934(flow, &request->text);
            u8 after = f_DllBattle_0007A934(pokemon, 0x10);
            Raise(flow, pokemon->Id());
            f_DllBattle_0006D528(flow, pokemon, before, after);
            f_DllBattle_0007262C(flow->rule, pokemon);
        } else {
            u8 form = pokemon->form;
            if (request->form != form) {
                if (request->shown) {
                    Show(flow->queue, 0x66, pokemon->Id());
                }
                f_DllBattle_000763F4(pokemon, request->form);
                ShowForm(flow->queue, request->target, request->form);
                f_DllBattle_00071934(flow, &request->text);
                if (request->shown) {
                    Show(flow->queue, 0x67, pokemon->Id());
                }
            }
            return 1;
        }
    }
    return 0;
}
