#include "DllBattle/BattlePanels.h"

// Panels that show a pokemon with its HP bar.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

struct Unk_Names {
    u32 ids[7];
};

struct Unk_Strings {
    u32 unk_0;
    void* unk_4;
    void* unk_8;
};

extern "C" {
extern const Unk_PanelRow data_DllBattle_000DAAE0[];
extern const Unk_PanelRow data_DllBattle_000DAC24[];
extern const Unk_Names data_DllBattle_000DB1C0;
extern Unk_Strings data_DllBattle_00104BC8;
}

static void ShowBar(Unk_PanelE0* panel, u32 bar, bool on) {
    f_DllBattle_000016E8(&panel->unk_4, panel->unk_E0, bar, 1, on);
}

static void ShowBar(Unk_PanelE8* panel, u32 bar, bool on) {
    f_DllBattle_000016E8(&panel->unk_4, panel->unk_E8, bar, 1, on);
}

static void ShowBar(Unk_PanelEC* panel, u32 bar, bool on) {
    f_DllBattle_000016E8(&panel->unk_4, panel->unk_EC, bar, 1, on);
}

static u32 HpRatio(BattlePokemon* user) {
    u32 max = f_DllBattle_0007A934(user, VALUE_MAX_HEALTH);
    return f_DllBattle_000009F8(f_DllBattle_0007A934(user, VALUE_HEALTH), max, 100);
}

static void ShowStatus(Unk_PanelE8* panel, BattlePokemon* user) {
    if (f_DllBattle_00000850(user->GetSavedPokemon(), 2) != 0) {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_E8, 0x14);
    } else if (f_DllBattle_00063DCC(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E8, 0x14);
        f_DllBattle_00058278(panel, panel->unk_E8, 0x14);
    } else if (f_DllBattle_0007399C(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E8, 0x14);
        f_DllBattle_00058200(panel, panel->unk_E8, 0x14, f_DllBattle_0007399C(user));
    } else {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_E8, 0x14);
    }
}

//! DllBattle:0x00057768 f_DllBattle_00057768
extern "C" void f_DllBattle_00057768(Unk_PanelEC* panel, u32 index, BattlePokemon* user) {
    f_DllBattle_000015F8(&panel->unk_4, panel->unk_EC, data_DllBattle_000DAC24[index].unk_0);
    void* data = user->GetSavedPokemon();
    const Unk_PanelRow* row = &data_DllBattle_000DAC24[index];
    f_DllBattle_000583B8(panel, index, panel->unk_EC, row->unk_4, data);
    {
        void* item = f_DllBattle_00001020(panel->unk_EC, row->unk_8);
        Unk_String icon;
        f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->images[1]), 2);
        f_DllBattle_00064AAC(item, 0, &icon);
        if (user->GetItem() == 0) {
            f_DllBattle_000015E8(&panel->unk_4, panel->unk_EC, row->unk_8);
        } else {
            f_DllBattle_000015F8(&panel->unk_4, panel->unk_EC, row->unk_8);
        }
    }
    f_DllBattle_0005811C(panel, panel->unk_EC, row->unk_14, row->unk_18,
                         f_DllBattle_00000850(user->GetSavedPokemon(), 2));
    {
        u32 ratio = HpRatio(user);
        u8 bar = row->unk_C;
        ShowBar(panel, bar, true);
        f_DllBattle_00001700(&panel->unk_4, panel->unk_EC, bar, 0);
        f_DllBattle_000016F8(&panel->unk_4, panel->unk_EC, bar, ratio);
    }
    if (f_DllBattle_00063DCC(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_EC, row->unk_10);
        f_DllBattle_00058278(panel, panel->unk_EC, row->unk_10);
    } else if (f_DllBattle_0007399C(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_EC, row->unk_10);
        f_DllBattle_00058200(panel, panel->unk_EC, row->unk_10, f_DllBattle_0007399C(user));
    } else {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_EC, row->unk_10);
    }
}

//! DllBattle:0x0005795C f_DllBattle_0005795C
extern "C" void f_DllBattle_0005795C(Unk_PanelE8* panel, u32 index, BattlePokemon* user) {
    f_DllBattle_000015F8(&panel->unk_4, panel->unk_E8, data_DllBattle_000DAAE0[index].unk_0);
    void* data = user->GetSavedPokemon();
    const Unk_PanelRow* row = &data_DllBattle_000DAAE0[index];
    f_DllBattle_000583B8(panel, index, panel->unk_E8, row->unk_4, data);
    {
        void* item = f_DllBattle_00001020(panel->unk_E8, row->unk_8);
        Unk_String icon;
        f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->images[1]), 2);
        f_DllBattle_00064AAC(item, 0, &icon);
        if (user->GetItem() == 0) {
            f_DllBattle_000015E8(&panel->unk_4, panel->unk_E8, row->unk_8);
        } else {
            f_DllBattle_000015F8(&panel->unk_4, panel->unk_E8, row->unk_8);
        }
    }
    f_DllBattle_0005811C(panel, panel->unk_E8, row->unk_14, row->unk_18,
                         f_DllBattle_00000850(user->GetSavedPokemon(), 2));
    {
        u32 ratio = HpRatio(user);
        u8 bar = row->unk_C;
        ShowBar(panel, bar, true);
        f_DllBattle_00001700(&panel->unk_4, panel->unk_E8, bar, 0);
        f_DllBattle_000016F8(&panel->unk_4, panel->unk_E8, bar, ratio);
    }
    if (f_DllBattle_00063DCC(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E8, row->unk_10);
        f_DllBattle_00058278(panel, panel->unk_E8, row->unk_10);
    } else if (f_DllBattle_0007399C(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E8, row->unk_10);
        f_DllBattle_00058200(panel, panel->unk_E8, row->unk_10, f_DllBattle_0007399C(user));
    } else {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_E8, row->unk_10);
    }
}

//! DllBattle:0x00096DFC f_DllBattle_00096DFC set=fpreg
extern "C" void f_DllBattle_00096DFC(Unk_PanelE8* panel) {
    f_DllBattle_000583B8(panel, 0, panel->unk_E8, 8, panel->unk_D4->GetSavedPokemon());
    {
        void* text = f_DllBattle_00001618(&panel->unk_4, 0);
        f_DllBattle_00000A00(panel->unk_D4->GetSavedPokemon(), text);
        f_DllBattle_00001658(&panel->unk_4, panel->unk_E8, 0xC, text);
    }
    {
        const BattlePokemon* user = panel->unk_D4;
        void* data = user->GetSavedPokemon();
        u32 level = f_DllBattle_00000A08(data);
        f_DllBattle_00058344(panel, panel->unk_E8, 0x12, level, f_DllBattle_00000850(user->GetSavedPokemon(), 2));
    }
    {
        void* pane = f_DllBattle_00001020(panel->unk_E8, 0xA);
        Unk_String icon;
        f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->images[1]), 2);
        f_DllBattle_00064AAC(pane, 0, &icon);
    }
    f_DllBattle_000016B0(&panel->unk_4, panel->unk_E8, 0xA, panel->unk_D4->GetItem() != 0);
    {
        BattlePokemon* user = panel->unk_D4;
        u32 hidden = f_DllBattle_00000850(user->GetSavedPokemon(), 2);
        f_DllBattle_0005811C(panel, panel->unk_E8, 0x10, 0xE, hidden);
        if (hidden == 0) {
            u32 max = f_DllBattle_0007A934(user, VALUE_MAX_HEALTH);
            u32 ratio = f_DllBattle_000009F8(f_DllBattle_0007A934(user, VALUE_HEALTH), max, 100);
            ShowBar(panel, 7, true);
            f_DllBattle_00001700(&panel->unk_4, panel->unk_E8, 7, 0);
            f_DllBattle_000016F8(&panel->unk_4, panel->unk_E8, 7, ratio);
        }
    }
    ShowStatus(panel, panel->unk_D4);
    {
        Unk_Names names = data_DllBattle_000DB1C0;
        void* strings = data_DllBattle_00104BC8.unk_4;
        f_DllBattle_000016B8(&panel->unk_4, panel->unk_E8, 0x16, strings, names.ids[panel->unk_DC]);
    }
}

//! DllBattle:0x000977B4 f_DllBattle_000977B4
extern "C" void f_DllBattle_000977B4(Unk_PanelE0* panel) {
    f_DllBattle_000583B8(panel, 0, panel->unk_E0, 8, panel->unk_D4->GetSavedPokemon());
    {
        void* text = f_DllBattle_00001618(&panel->unk_4, 0);
        f_DllBattle_00000A00(panel->unk_D4->GetSavedPokemon(), text);
        f_DllBattle_00001658(&panel->unk_4, panel->unk_E0, 0xC, text);
    }
    {
        const BattlePokemon* user = panel->unk_D4;
        void* data = user->GetSavedPokemon();
        u32 level = f_DllBattle_00000A08(data);
        f_DllBattle_00058344(panel, panel->unk_E0, 0x12, level, f_DllBattle_00000850(user->GetSavedPokemon(), 2));
    }
    {
        void* pane = f_DllBattle_00001020(panel->unk_E0, 0xA);
        Unk_String icon;
        f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->images[1]), 2);
        f_DllBattle_00064AAC(pane, 0, &icon);
    }
    f_DllBattle_000016B0(&panel->unk_4, panel->unk_E0, 0xA, panel->unk_D4->GetItem() != 0);
    {
        BattlePokemon* user = panel->unk_D4;
        f_DllBattle_0005811C(panel, panel->unk_E0, 0x10, 0xE, f_DllBattle_00000850(user->GetSavedPokemon(), 2));
        u32 max = f_DllBattle_0007A934(user, VALUE_MAX_HEALTH);
        u32 ratio = f_DllBattle_000009F8(f_DllBattle_0007A934(user, VALUE_HEALTH), max, 100);
        ShowBar(panel, 5, true);
        f_DllBattle_00001700(&panel->unk_4, panel->unk_E0, 5, 0);
        f_DllBattle_000016F8(&panel->unk_4, panel->unk_E0, 5, ratio);
    }
    {
        BattlePokemon* user = panel->unk_D4;
        if (f_DllBattle_00063DCC(user) != 0) {
            f_DllBattle_000015F8(&panel->unk_4, panel->unk_E0, 0x14);
            f_DllBattle_00058278(panel, panel->unk_E0, 0x14);
        } else if (f_DllBattle_0007399C(user) != 0) {
            f_DllBattle_000015F8(&panel->unk_4, panel->unk_E0, 0x14);
            f_DllBattle_00058200(panel, panel->unk_E0, 0x14, f_DllBattle_0007399C(user));
        } else {
            f_DllBattle_000015E8(&panel->unk_4, panel->unk_E0, 0x14);
        }
    }
}
