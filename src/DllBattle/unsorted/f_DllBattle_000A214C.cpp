// file: src/main/unsorted/f_DllBattle_000A214C.cpp
#include "DllBattle/BattleTypes.h"
#include "DllBattle/Menus.h"

// btl::app::PPSelect, its sixth virtual: shows the four moves of a pokemon to choose from, each with its name, points
// and kind (the layout and names are guesses).

// what the panel is asked to show
struct Unk_PpAsked {
    BattlePokemon* pokemon;
};

struct Unk_PpList : Unk_Menu {
    Unk_PpAsked asked;
    u8 unk_D8[4];
    void* layout;
    u8 unk_E0[4];
    void* buttons;
};

// the panes of one move
struct Unk_PpSlot {
    u8 slot;
    u32 all;
    u32 name;
    u32 word;
    u32 left;
    u32 most;
    u32 label;
    u32 kind;
};

// the bar of one move
struct Unk_PpBar {
    u8 unk_0[0xF];
    u8 on;
    u8 off;
    u8 unk_11[7];
};

extern "C" {
extern const Unk_PpBar data_DllBattle_000D8BCC[];
extern const Unk_PpSlot data_DllBattle_000D8C44[];
u32 f_DllBattle_000003D8(void* data, u32 slot);
u32 f_DllBattle_00000440(u32 move);
void f_DllBattle_00001728(void* texts, void* layout, u32 pane, u32 move);
void f_DllBattle_000016E8(void* texts, void* layout, u32 bar, u32 a, u32 b);
u32 f_DllBattle_00056AF4(BattlePokemon* pokemon, u32 slot);
u32 f_DllBattle_00056F24(BattlePokemon* pokemon, u32 slot);
u32 f_DllBattle_00056F68(BattlePokemon* pokemon, u32 slot);
void f_DllBattle_000582DC(void* me, void* layout, u32 pane, u32 kind);
void f_DllBattle_000A2660(Unk_PpList* me);
}

static void ShowTexts(Unk_PpList* me) {
    void* strings = data_DllBattle_00104BC8.strings;
    f_DllBattle_000016B8(me->texts, me->layout, 0x4A, strings, 0x40);
    for (u8 i = 0; i < 4; i++) {
        f_DllBattle_000016B8(me->texts, me->layout, data_DllBattle_000D8C44[i].word, strings, 0);
        f_DllBattle_000016B8(me->texts, me->layout, data_DllBattle_000D8C44[i].label, strings, 0x4A);
    }
}

static void WriteMove(Unk_PpList* me, u32 i) {
    const Unk_PpSlot* slot = &data_DllBattle_000D8C44[i];
    BattlePokemon* pokemon = me->asked.pokemon;
    u32 move = f_DllBattle_00056AF4(pokemon, slot->slot);
    f_DllBattle_00001728(me->texts, me->layout, slot->name, move);
    u8 left = f_DllBattle_00056F68(pokemon, slot->slot);
    u8 most = f_DllBattle_00056F24(pokemon, slot->slot) + left;
    me->v14(me->layout, slot->left, left, 2, 1, 1);
    me->v14(me->layout, slot->most, most, 2, 1, 1);
    f_DllBattle_000582DC(me, me->layout, slot->kind, f_DllBattle_00000440(move));
}

static u32 MoveAt(Unk_PpList* me, u32 i) {
    void* data = me->asked.pokemon->GetSavedPokemon();
    const Unk_PpSlot* slot = &data_DllBattle_000D8C44[i];
    return f_DllBattle_000003D8(data, slot->slot);
}

static void SetShown(Unk_PpList* me, u32 i, bool shown) {
    f_DllBattle_000016B0(me->texts, me->layout, data_DllBattle_000D8C44[i].all, shown);
    if (shown) {
        f_DllBattle_000016E8(me->texts, me->layout, data_DllBattle_000D8BCC[i].on, 1, 1);
    } else {
        f_DllBattle_000016E8(me->texts, me->layout, data_DllBattle_000D8BCC[i].off, 1, 1);
    }
}

static void SwitchOff(Unk_PpList* me, u32 button) {
    f_DllBattle_000015F0(me->buttons, button, 1);
}

static void SwitchOn(Unk_PpList* me, u32 button) {
    f_DllBattle_00001600(me->buttons, button, 1);
}

static void ShowMove(Unk_PpList* me, u32 i) {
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
//! DllBattle:0x000A214C f_DllBattle_000A214C set=fpreg
extern "C" void f_DllBattle_000A214C(Unk_PpList* me, const Unk_PpAsked* asked) {
    me->asked = *asked;
    ShowTexts(me);
    f_DllBattle_000A2660(me);
    for (u8 i = 0; i < 4; i++) {
        ShowMove(me, i);
    }
}
