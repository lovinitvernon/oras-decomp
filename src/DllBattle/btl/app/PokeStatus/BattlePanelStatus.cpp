#include "DllBattle/BattlePanels.h"

// The panel with one pokemon's status (btl::app::PokeStatus; its fields and the other names are guesses).
// The helpers are plain static functions, as in BattlePanelPokemon.cpp.

struct Unk_StatusShown {
    BattlePokemon* mon;
    bool first;   // whether the first button is shown
    bool second;  // whether the second one is
};

struct Unk_StatusPanel {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void ShowNumber(void* layout, u32 pane, u32 value, u32 digits, u32, u32);

    u8 unk_4[8];
    void* unk_C;
    u8 unk_10[0xc];
    void* unk_1C;
    u8 unk_20[0xc];
    u32 unk_2C;
    u8 unk_30[0xa4];
    Unk_StatusShown shown;
    u8 unk_DC[4];
    void* unk_E0;  // the layout
    u8 unk_E4[4];
    void* unk_E8;  // the buttons
};

extern "C" {
u32 f_DllBattle_000009C0(void* data);
void f_DllBattle_000015F0(void* buttons, u32 index, u32);
void f_DllBattle_00001600(void* buttons, u32 index, u32);
void f_DllBattle_00001630(void*, void* layout, u32 pane, u32 item, void*);
void f_DllBattle_00001D78(void*, void* layout, u32 pane, u32 ability);
u32 f_DllBattle_00001A38(void* data, u32 value);
void f_DllBattle_00001D80(void*, void* layout, u32 pane, u32 ability);
void f_DllBattle_00092BB4(Unk_StatusPanel* panel);
void f_DllBattle_00092D60(Unk_StatusPanel* panel);
void f_DllBattle_00093038(Unk_StatusPanel* panel);
void f_DllBattle_000931B0(Unk_StatusPanel* panel);
}

//! DllBattle:0x00092CE4 f_DllBattle_00092CE4
extern "C" void f_DllBattle_00092CE4(Unk_StatusPanel* panel, const Unk_StatusShown* shown) {
    panel->shown = *shown;
    f_DllBattle_00092BB4(panel);
    if (panel->shown.first) {
        f_DllBattle_000015F0(panel->unk_E8, 0, 1);
    } else {
        f_DllBattle_00001600(panel->unk_E8, 0, 1);
    }
    if (panel->shown.second) {
        f_DllBattle_000015F0(panel->unk_E8, 1, 1);
    } else {
        f_DllBattle_00001600(panel->unk_E8, 1, 1);
    }
    f_DllBattle_00092D60(panel);
}

static void ShowNumbers(Unk_StatusPanel* panel, void* data) {
    u32 first = f_DllBattle_000016A0(data);
    u32 second = f_DllBattle_000016A8(data);
    f_DllBattle_000582DC(reinterpret_cast<Unk_Panel*>(panel), panel->unk_E0, 0x22, first);
    if (first == second) {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_E0, 0x24);
    } else {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E0, 0x24);
        f_DllBattle_000582DC(reinterpret_cast<Unk_Panel*>(panel), panel->unk_E0, 0x24, second);
    }
}

static void ShowStatus(Unk_StatusPanel* panel, BattlePokemon* user) {
    if (f_DllBattle_00063DCC(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E0, 0x26);
        f_DllBattle_00058278(reinterpret_cast<Unk_Panel*>(panel), panel->unk_E0, 0x26);
    } else if (f_DllBattle_0007399C(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E0, 0x26);
        f_DllBattle_00058200(reinterpret_cast<Unk_Panel*>(panel), panel->unk_E0, 0x26, f_DllBattle_0007399C(user));
    } else {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_E0, 0x26);
    }
}

// Reads three values of the pokemon and shows the first; the game does not use the other two either.
static void ShowValue(Unk_StatusPanel* panel) {
    BattlePokemon* user = panel->shown.mon;
    u32 value = f_DllBattle_0007A934(user, VALUE_LEVEL);
    f_DllBattle_0007A934(user, VALUE_MAX_HEALTH);
    f_DllBattle_0007A934(user, VALUE_HEALTH);
    panel->ShowNumber(panel->unk_E0, 0x2A, value, 3, 1, 1);
}

//! DllBattle:0x00092D60 f_DllBattle_00092D60 set=fpreg
extern "C" void f_DllBattle_00092D60(Unk_StatusPanel* panel) {
    f_DllBattle_000583B8(reinterpret_cast<Unk_Panel*>(panel), 0, panel->unk_E0, 0x1C,
                         panel->shown.mon->GetSavedPokemon());
    {
        void* text = f_DllBattle_00001618(&panel->unk_4, 0);
        f_DllBattle_00000A00(panel->shown.mon->GetSavedPokemon(), text);
        f_DllBattle_00001658(&panel->unk_4, panel->unk_E0, 0x1E, text);
    }
    {
        const BattlePokemon* user = panel->shown.mon;
        void* data = user->GetSavedPokemon();
        u32 level = f_DllBattle_00000A08(data);
        f_DllBattle_00058344(reinterpret_cast<Unk_Panel*>(panel), panel->unk_E0, 0x20, level,
                             f_DllBattle_00000850(user->GetSavedPokemon(), 2));
    }
    ShowNumbers(panel, panel->shown.mon->GetSavedPokemon());
    ShowStatus(panel, panel->shown.mon);
    {
        void* pane = f_DllBattle_00001020(panel->unk_E0, 0x42);
        Unk_String icon;
        f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->unk_2C), 2);
        f_DllBattle_00064AAC(pane, 0, &icon);
    }
    u16 item = panel->shown.mon->GetItem();
    f_DllBattle_000016B0(&panel->unk_4, panel->unk_E0, 0x42, item != 0);
    f_DllBattle_00001630(&panel->unk_4, panel->unk_E0, 0x32, item, panel->unk_C);
    {
        u32 ability = f_DllBattle_000009C0(panel->shown.mon->GetSavedPokemon());
        f_DllBattle_00001D78(&panel->unk_4, panel->unk_E0, 0x30, ability);
        f_DllBattle_00001D80(&panel->unk_4, panel->unk_E0, 0x51, ability);
    }
    ShowValue(panel);
    f_DllBattle_00093038(panel);
    f_DllBattle_000931B0(panel);
}

//! DllBattle:0x000931B0 f_DllBattle_000931B0 set=fpreg
extern "C" void f_DllBattle_000931B0(Unk_StatusPanel* panel) {
    f_DllBattle_0005811C(reinterpret_cast<Unk_Panel*>(panel), panel->unk_E0, 0x44, 0x46, 0);
    BattlePokemon* user = panel->shown.mon;
    void* data = user->GetSavedPokemon();
    u32 hp = f_DllBattle_0007A934(user, VALUE_HEALTH);
    u32 maxHp = f_DllBattle_0007A934(user, VALUE_MAX_HEALTH);
    u32 attack = f_DllBattle_00001A38(data, 1);
    u32 defense = f_DllBattle_00001A38(data, 2);
    u32 third = f_DllBattle_00001A38(data, 3);
    u32 fourth = f_DllBattle_00001A38(data, 4);
    u32 fifth = f_DllBattle_00001A38(data, 5);
    panel->ShowNumber(panel->unk_E0, 6, maxHp, 3, 1, 1);
    panel->ShowNumber(panel->unk_E0, 4, hp, 3, 1, 1);
    panel->ShowNumber(panel->unk_E0, 0xA, attack, 3, 1, 1);
    panel->ShowNumber(panel->unk_E0, 0xE, defense, 3, 1, 1);
    panel->ShowNumber(panel->unk_E0, 0x12, third, 3, 1, 1);
    panel->ShowNumber(panel->unk_E0, 0x16, fourth, 3, 1, 1);
    panel->ShowNumber(panel->unk_E0, 0x1A, fifth, 3, 1, 1);
    u32 ratio = f_DllBattle_000009F8(hp, maxHp, 100);
    f_DllBattle_000016E8(&panel->unk_4, panel->unk_E0, 4, 1, 1);
    f_DllBattle_00001700(&panel->unk_4, panel->unk_E0, 4, 0);
    f_DllBattle_000016F8(&panel->unk_4, panel->unk_E0, 4, ratio);
}
