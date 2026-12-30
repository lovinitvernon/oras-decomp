// file: src/main/unsorted/f_DllBattle_000A46F8.cpp
#include "DllBattle/BattleTypes.h"
#include "DllBattle/Menus.h"

// btl::app::WazaList, its sixth virtual: shows the four moves of a pokemon, each with its name, points and kind, and
// switches off the two buttons that cannot be used (the layout and names are guesses).

// what the panel is asked to show
struct Unk_WlAsked {
    BattlePokemon* pokemon;
    u8 first;
    u8 second;
};

struct Unk_WlList : Unk_Menu {
    Unk_WlAsked asked;
    u8 unk_DC[4];
    void* layout;
    u8 unk_E4[4];
    void* buttons;
};

// the panes of one move
struct Unk_WlSlot {
    u8 slot;
    u8 unk_1[7];
    u32 all;
    u32 name;
    u32 word;
    u32 left;
    u32 most;
    u32 label;
    u32 kind;
};

extern "C" {
extern const Unk_WlSlot data_DllBattle_000DA82C[];
u32 f_DllBattle_000003D8(void* data, u32 slot);
u32 f_DllBattle_00000440(u32 move);
void f_DllBattle_00001728(void* texts, void* layout, u32 pane, u32 move);
u32 f_DllBattle_00056AF4(BattlePokemon* pokemon, u32 slot);
u32 f_DllBattle_00056F24(BattlePokemon* pokemon, u32 slot);
u32 f_DllBattle_00056F68(BattlePokemon* pokemon, u32 slot);
void f_DllBattle_000582DC(void* me, void* layout, u32 pane, u32 kind);
void f_DllBattle_000A4D14(Unk_WlList* me);
}

static void ShowTexts(Unk_WlList* me) {
    void* strings = data_DllBattle_00104BC8.strings;
    f_DllBattle_000016B8(me->texts, me->layout, 0x12, strings, 0xC);
    for (u8 i = 0; i < 4; i++) {
        f_DllBattle_000016B8(me->texts, me->layout, data_DllBattle_000DA82C[i].word, strings, 0);
        f_DllBattle_000016B8(me->texts, me->layout, data_DllBattle_000DA82C[i].label, strings, 0x4A);
    }
}

static void WriteMove(Unk_WlList* me, u32 i) {
    const Unk_WlSlot* slot = &data_DllBattle_000DA82C[i];
    BattlePokemon* pokemon = me->asked.pokemon;
    u32 move = f_DllBattle_00056AF4(pokemon, slot->slot);
    f_DllBattle_00001728(me->texts, me->layout, slot->name, move);
    u8 left = f_DllBattle_00056F68(pokemon, slot->slot);
    u8 most = f_DllBattle_00056F24(pokemon, slot->slot) + left;
    me->v14(me->layout, slot->left, left, 2, 1, 1);
    me->v14(me->layout, slot->most, most, 2, 1, 1);
    f_DllBattle_000582DC(me, me->layout, slot->kind, f_DllBattle_00000440(move));
}

static u32 MoveAt(Unk_WlList* me, u32 i) {
    void* data = me->asked.pokemon->GetSavedPokemon();
    const Unk_WlSlot* slot = &data_DllBattle_000DA82C[i];
    return f_DllBattle_000003D8(data, slot->slot);
}

static void SetShown(Unk_WlList* me, u32 i, bool shown) {
    f_DllBattle_000016B0(me->texts, me->layout, data_DllBattle_000DA82C[i].all, shown);
}

static void SwitchOff(Unk_WlList* me, u32 button) {
    f_DllBattle_000015F0(me->buttons, button, 1);
}

static void SwitchOn(Unk_WlList* me, u32 button) {
    f_DllBattle_00001600(me->buttons, button, 1);
}

static void ShowMove(Unk_WlList* me, u32 i) {
    if (MoveAt(me, i) == 0) {
        SwitchOn(me, i);
        SetShown(me, i, false);
    } else {
        SwitchOff(me, i);
        SetShown(me, i, true);
        WriteMove(me, i);
    }
}

// set=fpreg: the same source differs with the default flags and matches whole with this set
//! DllBattle:0x000A46F8 f_DllBattle_000A46F8 set=fpreg
extern "C" void f_DllBattle_000A46F8(Unk_WlList* me, const Unk_WlAsked* asked) {
    me->asked = *asked;
    ShowTexts(me);
    f_DllBattle_000A4D14(me);
    if (me->asked.first) {
        f_DllBattle_000015F0(me->buttons, 5, 1);
    } else {
        f_DllBattle_00001600(me->buttons, 5, 1);
    }
    if (me->asked.second) {
        f_DllBattle_000015F0(me->buttons, 6, 1);
    } else {
        f_DllBattle_00001600(me->buttons, 6, 1);
    }
    for (u8 i = 0; i < 4; i++) {
        ShowMove(me, i);
    }
}
