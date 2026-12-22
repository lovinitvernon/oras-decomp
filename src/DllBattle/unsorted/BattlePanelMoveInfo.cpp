#include "DllBattle/BattlePanels.h"

// The panel with one move's details, and one that marks a button. All names are guesses.
// The helpers are plain static functions, as in BattlePanelPokemon.cpp.

struct Unk_MoveInfoPanel {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void ShowNumber(void* layout, u32 pane, u32 value, u32 digits, u32, u32);

    u8 unk_4[0x18];
    void* unk_1C;
    u8 unk_20[8];
    u32 unk_28;
    u8 unk_2C[0xb4];
    void* unk_E0;  // the layout
    u8 unk_E4[0x10];
    Unk_BattlePokemon* unk_F4;
    u16 unk_F8;  // the move
    u8 unk_FA[6];
    void* unk_100;
};

struct Unk_MarkPanel {
    u8 unk_0[0xe0];
    void* unk_E0;  // the layout
    u8 unk_E4[8];
    void* unk_EC;
};

struct Unk_MarkButton {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
};

struct Unk_KindNames {
    u32 ids[3];
};

struct Unk_BattleStrings {
    u32 unk_0;
    void* unk_4;
};

extern "C" {
u32 f_DllBattle_00000440(u16 move);
u32 f_DllBattle_000004A0(u32 move, u32 value);
u32 f_DllBattle_00000860(u32 move);
u8 f_DllBattle_000009A8(u32 move, u32);
void f_DllBattle_00001650(u32 move, void* text);
void f_DllBattle_00001708(void*, u8 index);
u32 f_DllBattle_00001730(u32 move);
u32 f_DllBattle_00001738(u32 move);
u32 f_DllBattle_00056F24(Unk_BattlePokemon* pokemon, u8 slot);
u32 f_DllBattle_00056F68(Unk_BattlePokemon* pokemon, u8 slot);
void f_DllBattle_000584D4(void* layout, u32);
extern const Unk_MarkButton data_DllBattle_000DAE6C[];
extern const Unk_KindNames data_DllBattle_000DB1F8;
extern Unk_BattleStrings data_DllBattle_00104BC8;
}

//! DllBattle:0x00059E90 f_DllBattle_00059E90 set=fpreg
extern "C" void f_DllBattle_00059E90(Unk_MarkPanel* panel, u32 index) {
    f_DllBattle_00001708(panel->unk_EC, index);
    f_DllBattle_000584D4(panel->unk_E0, data_DllBattle_000DAE6C[static_cast<u8>(index)].unk_8);
}

static void ShowName(Unk_MoveInfoPanel* panel, u32 move) {
    void* text = f_DllBattle_00001618(&panel->unk_4, 0);
    f_DllBattle_00001650(move, text);
    f_DllBattle_00001658(&panel->unk_4, panel->unk_E0, 0x14, text);
}

static void ShowPower(Unk_MoveInfoPanel* panel) {
    u32 power = f_DllBattle_00001730(panel->unk_F8);
    if (power <= 1) {
        void* strings = data_DllBattle_00104BC8.unk_4;
        f_DllBattle_000016B8(&panel->unk_4, panel->unk_E0, 0x34, strings, 0x51);
    } else {
        panel->ShowNumber(panel->unk_E0, 0x34, power, 3, 1, 1);
    }
}

static void ShowAccuracy(Unk_MoveInfoPanel* panel) {
    u16 move = panel->unk_F8;
    u16 accuracy = f_DllBattle_000004A0(move, 4);
    if (accuracy == 0 || f_DllBattle_00001738(move) != 0) {
        void* strings = data_DllBattle_00104BC8.unk_4;
        f_DllBattle_000016B8(&panel->unk_4, panel->unk_E0, 0x36, strings, 0x51);
    } else {
        panel->ShowNumber(panel->unk_E0, 0x36, accuracy, 3, 1, 1);
    }
}

// index: the move's slot, or 4 for a move the pokemon does not have. The result of the call to Get0 is not
// used in the game either.
//! DllBattle:0x00056FD4 f_DllBattle_00056FD4 set=fpreg
extern "C" void f_DllBattle_00056FD4(Unk_MoveInfoPanel* panel, u32 index) {
    ShowName(panel, panel->unk_F8);
    f_DllBattle_000582DC(reinterpret_cast<Unk_Panel*>(panel), panel->unk_E0, 0x16,
                         f_DllBattle_00000440(panel->unk_F8));
    u8 now;
    u8 max;
    {
        u8 slot = index;
        if (slot != 4) {
            Unk_BattlePokemon* user = panel->unk_F4;
            user->Get0();
            now = f_DllBattle_00056F68(user, slot);
            max = f_DllBattle_00056F24(user, slot) + now;
        } else {
            now = f_DllBattle_000009A8(panel->unk_F8, 0);
            max = now;
        }
    }
    panel->ShowNumber(panel->unk_E0, 0x1A, now, 2, 1, 1);
    panel->ShowNumber(panel->unk_E0, 0x1E, max, 2, 1, 1);
    u32 kind = f_DllBattle_00000860(panel->unk_F8);
    void* pane = f_DllBattle_00001020(panel->unk_E0, 0x2A);
    Unk_String icon;
    f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->unk_28), kind);
    f_DllBattle_00064AAC(pane, 0, &icon);
    {
        Unk_KindNames names = data_DllBattle_000DB1F8;
        void* strings = data_DllBattle_00104BC8.unk_4;
        f_DllBattle_000016B8(&panel->unk_4, panel->unk_E0, 0x2E, strings, names.ids[kind]);
    }
    ShowPower(panel);
    ShowAccuracy(panel);
    f_DllBattle_000016B8(&panel->unk_4, panel->unk_E0, 0x28, panel->unk_100, panel->unk_F8);
}
