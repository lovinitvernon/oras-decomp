#include "DllBattle/BattlePanels.h"

// Panels that show one pokemon: its picture, name, level, condition and held item.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

static void ShowNumbers(Unk_PanelF4* panel, void* data) {
    u32 first = f_DllBattle_000016A0(data);
    u32 second = f_DllBattle_000016A8(data);
    f_DllBattle_000582DC(panel, panel->unk_E0, 6, first);
    if (first == second) {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_E0, 8);
    } else {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E0, 8);
        f_DllBattle_000582DC(panel, panel->unk_E0, 8, second);
    }
}

static void ShowStatus(Unk_PanelF4* panel, BattlePokemon* user) {
    if (f_DllBattle_00063DCC(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E0, 0xA);
        f_DllBattle_00058278(panel, panel->unk_E0, 0xA);
    } else if (f_DllBattle_0007399C(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E0, 0xA);
        f_DllBattle_00058200(panel, panel->unk_E0, 0xA, f_DllBattle_0007399C(user));
    } else {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_E0, 0xA);
    }
}

static void ShowNumbers(Unk_PanelDC* panel, void* data) {
    u32 first = f_DllBattle_000016A0(data);
    u32 second = f_DllBattle_000016A8(data);
    f_DllBattle_000582DC(panel, panel->unk_DC, 6, first);
    if (first == second) {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_DC, 8);
    } else {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_DC, 8);
        f_DllBattle_000582DC(panel, panel->unk_DC, 8, second);
    }
}

static void ShowStatus(Unk_PanelDC* panel, BattlePokemon* user) {
    if (f_DllBattle_00063DCC(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_DC, 0xA);
        f_DllBattle_00058278(panel, panel->unk_DC, 0xA);
    } else if (f_DllBattle_0007399C(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_DC, 0xA);
        f_DllBattle_00058200(panel, panel->unk_DC, 0xA, f_DllBattle_0007399C(user));
    } else {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_DC, 0xA);
    }
}

static void ShowNumbers(Unk_PanelE0* panel, void* data) {
    u32 first = f_DllBattle_000016A0(data);
    u32 second = f_DllBattle_000016A8(data);
    f_DllBattle_000582DC(panel, panel->unk_E0, 6, first);
    if (first == second) {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_E0, 8);
    } else {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E0, 8);
        f_DllBattle_000582DC(panel, panel->unk_E0, 8, second);
    }
}

static void ShowStatus(Unk_PanelE0* panel, BattlePokemon* user) {
    if (f_DllBattle_00063DCC(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E0, 0xA);
        f_DllBattle_00058278(panel, panel->unk_E0, 0xA);
    } else if (f_DllBattle_0007399C(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E0, 0xA);
        f_DllBattle_00058200(panel, panel->unk_E0, 0xA, f_DllBattle_0007399C(user));
    } else {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_E0, 0xA);
    }
}

//! DllBattle:0x00053A54 f_DllBattle_00053A54
extern "C" void f_DllBattle_00053A54(Unk_PanelF4* panel) {
    f_DllBattle_000583B8(panel, 0, panel->unk_E0, 0, panel->unk_F4->GetSavedPokemon());
    {
        void* text = f_DllBattle_00001618(&panel->unk_4, 0);
        f_DllBattle_00000A00(panel->unk_F4->GetSavedPokemon(), text);
        f_DllBattle_00001658(&panel->unk_4, panel->unk_E0, 2, text);
    }
    {
        const BattlePokemon* user = panel->unk_F4;
        void* data = user->GetSavedPokemon();
        u32 level = f_DllBattle_00000A08(data);
        f_DllBattle_00058344(panel, panel->unk_E0, 4, level, f_DllBattle_00000850(user->GetSavedPokemon(), 2));
    }
    ShowNumbers(panel, panel->unk_F4->GetSavedPokemon());
    ShowStatus(panel, panel->unk_F4);
    {
        void* pane = f_DllBattle_00001020(panel->unk_E0, 0x10);
        Unk_String icon;
        f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->images[1]), 2);
        f_DllBattle_00064AAC(pane, 0, &icon);
    }
    f_DllBattle_000016B0(&panel->unk_4, panel->unk_E0, 0x10, panel->unk_F4->GetItem() != 0);
}

//! DllBattle:0x00056C8C f_DllBattle_00056C8C
extern "C" void f_DllBattle_00056C8C(Unk_PanelF4* panel) {
    f_DllBattle_000583B8(panel, 0, panel->unk_E0, 0, panel->unk_F4->GetSavedPokemon());
    {
        void* text = f_DllBattle_00001618(&panel->unk_4, 0);
        f_DllBattle_00000A00(panel->unk_F4->GetSavedPokemon(), text);
        f_DllBattle_00001658(&panel->unk_4, panel->unk_E0, 2, text);
    }
    {
        const BattlePokemon* user = panel->unk_F4;
        void* data = user->GetSavedPokemon();
        u32 level = f_DllBattle_00000A08(data);
        f_DllBattle_00058344(panel, panel->unk_E0, 4, level, f_DllBattle_00000850(user->GetSavedPokemon(), 2));
    }
    ShowNumbers(panel, panel->unk_F4->GetSavedPokemon());
    ShowStatus(panel, panel->unk_F4);
    {
        void* pane = f_DllBattle_00001020(panel->unk_E0, 0x18);
        Unk_String icon;
        f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->images[1]), 2);
        f_DllBattle_00064AAC(pane, 0, &icon);
    }
    f_DllBattle_000016B0(&panel->unk_4, panel->unk_E0, 0x18, panel->unk_F4->GetItem() != 0);
}

//! DllBattle:0x0005726C f_DllBattle_0005726C
extern "C" void f_DllBattle_0005726C(Unk_PanelF4* panel) {
    f_DllBattle_000583B8(panel, 0, panel->unk_E0, 0, panel->unk_F4->GetSavedPokemon());
    {
        void* text = f_DllBattle_00001618(&panel->unk_4, 0);
        f_DllBattle_00000A00(panel->unk_F4->GetSavedPokemon(), text);
        f_DllBattle_00001658(&panel->unk_4, panel->unk_E0, 2, text);
    }
    {
        const BattlePokemon* user = panel->unk_F4;
        void* data = user->GetSavedPokemon();
        u32 level = f_DllBattle_00000A08(data);
        f_DllBattle_00058344(panel, panel->unk_E0, 4, level, f_DllBattle_00000850(user->GetSavedPokemon(), 2));
    }
    ShowNumbers(panel, panel->unk_F4->GetSavedPokemon());
    ShowStatus(panel, panel->unk_F4);
    {
        void* pane = f_DllBattle_00001020(panel->unk_E0, 0x10);
        Unk_String icon;
        f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->images[1]), 2);
        f_DllBattle_00064AAC(pane, 0, &icon);
    }
    f_DllBattle_000016B0(&panel->unk_4, panel->unk_E0, 0x10, panel->unk_F4->GetItem() != 0);
}

//! DllBattle:0x000A2660 f_DllBattle_000A2660
extern "C" void f_DllBattle_000A2660(Unk_PanelDC* panel) {
    f_DllBattle_000583B8(panel, 0, panel->unk_DC, 0, panel->unk_D4->GetSavedPokemon());
    {
        void* text = f_DllBattle_00001618(&panel->unk_4, 0);
        f_DllBattle_00000A00(panel->unk_D4->GetSavedPokemon(), text);
        f_DllBattle_00001658(&panel->unk_4, panel->unk_DC, 2, text);
    }
    {
        const BattlePokemon* user = panel->unk_D4;
        void* data = user->GetSavedPokemon();
        u32 level = f_DllBattle_00000A08(data);
        f_DllBattle_00058344(panel, panel->unk_DC, 4, level, f_DllBattle_00000850(user->GetSavedPokemon(), 2));
    }
    ShowNumbers(panel, panel->unk_D4->GetSavedPokemon());
    ShowStatus(panel, panel->unk_D4);
    {
        void* pane = f_DllBattle_00001020(panel->unk_DC, 0x12);
        Unk_String icon;
        f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->images[1]), 2);
        f_DllBattle_00064AAC(pane, 0, &icon);
    }
    f_DllBattle_000016B0(&panel->unk_4, panel->unk_DC, 0x12, panel->unk_D4->GetItem() != 0);
}

//! DllBattle:0x000A42B8 f_DllBattle_000A42B8
extern "C" void f_DllBattle_000A42B8(Unk_PanelE0* panel) {
    f_DllBattle_000583B8(panel, 0, panel->unk_E0, 0, panel->unk_D4->GetSavedPokemon());
    {
        void* text = f_DllBattle_00001618(&panel->unk_4, 0);
        f_DllBattle_00000A00(panel->unk_D4->GetSavedPokemon(), text);
        f_DllBattle_00001658(&panel->unk_4, panel->unk_E0, 2, text);
    }
    {
        const BattlePokemon* user = panel->unk_D4;
        void* data = user->GetSavedPokemon();
        u32 level = f_DllBattle_00000A08(data);
        f_DllBattle_00058344(panel, panel->unk_E0, 4, level, f_DllBattle_00000850(user->GetSavedPokemon(), 2));
    }
    ShowNumbers(panel, panel->unk_D4->GetSavedPokemon());
    ShowStatus(panel, panel->unk_D4);
    {
        void* pane = f_DllBattle_00001020(panel->unk_E0, 0x10);
        Unk_String icon;
        f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->images[1]), 2);
        f_DllBattle_00064AAC(pane, 0, &icon);
    }
    f_DllBattle_000016B0(&panel->unk_4, panel->unk_E0, 0x10, panel->unk_D4->GetItem() != 0);
}

//! DllBattle:0x000A4D14 f_DllBattle_000A4D14
extern "C" void f_DllBattle_000A4D14(Unk_PanelE0* panel) {
    f_DllBattle_000583B8(panel, 0, panel->unk_E0, 0, panel->unk_D4->GetSavedPokemon());
    {
        void* text = f_DllBattle_00001618(&panel->unk_4, 0);
        f_DllBattle_00000A00(panel->unk_D4->GetSavedPokemon(), text);
        f_DllBattle_00001658(&panel->unk_4, panel->unk_E0, 2, text);
    }
    {
        const BattlePokemon* user = panel->unk_D4;
        void* data = user->GetSavedPokemon();
        u32 level = f_DllBattle_00000A08(data);
        f_DllBattle_00058344(panel, panel->unk_E0, 4, level, f_DllBattle_00000850(user->GetSavedPokemon(), 2));
    }
    ShowNumbers(panel, panel->unk_D4->GetSavedPokemon());
    ShowStatus(panel, panel->unk_D4);
    {
        void* pane = f_DllBattle_00001020(panel->unk_E0, 0x18);
        Unk_String icon;
        f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->images[1]), 2);
        f_DllBattle_00064AAC(pane, 0, &icon);
    }
    f_DllBattle_000016B0(&panel->unk_4, panel->unk_E0, 0x18, panel->unk_D4->GetItem() != 0);
}
