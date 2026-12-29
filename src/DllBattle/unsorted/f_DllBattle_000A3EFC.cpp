// file: src/main/unsorted/f_DllBattle_000A3EFC__DllBattle_0x000A3EFC.cpp
#include "types.h"

// The panel with the details of one of a pokemon's moves. All names are guesses.
struct Unk_BattlePokemon;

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
    u8 unk_2C[0xa8];
    Unk_BattlePokemon* unk_D4;
    u8 unk_D8;  // the move's slot
    u8 unk_D9[7];
    void* unk_E0;  // the layout
    u8 unk_E4[0x10];
    void* unk_F4;
};

struct Unk_KindNames {
    u32 ids[3];
};

struct Unk_BattleStrings {
    u32 unk_0;
    void* unk_4;
};


struct t_DllBattle_00001668 {
    t_DllBattle_00001668(u32 sheet, u32 kind);
    u32 unk_0[5];
};

extern "C" {
void* f_DllBattle_00001618(void* tools, u32);
void f_DllBattle_00001658(void* tools, void* layout, u32 pane, void* text);
void f_DllBattle_000582DC(void* panel, void* layout, u32 pane, u32 kind);
u32 f_DllBattle_00000860(u32 move);
void* f_DllBattle_00001020(void* layout, u32 pane);
u32 f_DllBattle_00000508(void* sheets, u32 index);
void f_DllBattle_00064AAC(void* pane, u32, const t_DllBattle_00001668& color);
void f_DllBattle_000016B8(void* tools, void* layout, u32 pane, void* strings, u32 id);
u32 f_DllBattle_000004A0(u32 move, u32);
u16 f_DllBattle_00056AF4(Unk_BattlePokemon* pokemon, u32 slot);
u8 f_DllBattle_00000440(u32 move);
void f_DllBattle_00001650(u32 move, void* text);
u32 f_DllBattle_00001730(u32 move);
u32 f_DllBattle_00001738(u32 move);
u32 f_DllBattle_00056F24(Unk_BattlePokemon* pokemon, u32 slot);
u32 f_DllBattle_00056F68(Unk_BattlePokemon* pokemon, u32 slot);
extern const Unk_KindNames data_DllBattle_000DB1DC;
extern Unk_BattleStrings data_DllBattle_00104BC8;
}

//! DllBattle:0x000A3EFC f_DllBattle_000A3EFC set=fpreg
static void ShowName(Unk_MoveInfoPanel* panel, u32 move) {
    void* text = f_DllBattle_00001618(&panel->unk_4, 0);
    f_DllBattle_00001650(move, text);
    f_DllBattle_00001658(&panel->unk_4, panel->unk_E0, 0x14, text);
}

static void ShowPower(Unk_MoveInfoPanel* panel, u32 move) {
    u32 power = f_DllBattle_00001730(move);
    if (power <= 1) {
        void* strings = data_DllBattle_00104BC8.unk_4;
        f_DllBattle_000016B8(&panel->unk_4, panel->unk_E0, 0x34, strings, 0x51);
    } else {
        panel->ShowNumber(panel->unk_E0, 0x34, power, 3, 1, 1);
    }
}

static void ShowAccuracy(Unk_MoveInfoPanel* panel, u32 move) {
    u16 accuracy = f_DllBattle_000004A0(move, 4);
    if (accuracy == 0 || f_DllBattle_00001738(move) != 0) {
        void* strings = data_DllBattle_00104BC8.unk_4;
        f_DllBattle_000016B8(&panel->unk_4, panel->unk_E0, 0x36, strings, 0x51);
    } else {
        panel->ShowNumber(panel->unk_E0, 0x36, accuracy, 3, 1, 1);
    }
}

static void ShowPoints(Unk_MoveInfoPanel* panel, u8 slot) {
    Unk_BattlePokemon* user = panel->unk_D4;
    u8 now = f_DllBattle_00056F68(user, slot);
    u8 max = f_DllBattle_00056F24(user, slot) + now;
    panel->ShowNumber(panel->unk_E0, 0x1A, now, 2, 1, 1);
    panel->ShowNumber(panel->unk_E0, 0x1E, max, 2, 1, 1);
}

static void ShowKind(Unk_MoveInfoPanel* panel, u32 kind) {
    void* pane = f_DllBattle_00001020(panel->unk_E0, 0x2A);
    t_DllBattle_00001668 icon(f_DllBattle_00000508(panel->unk_1C, panel->unk_28), kind);
    f_DllBattle_00064AAC(pane, 0, icon);
}

static inline void ShowText(Unk_MoveInfoPanel* panel, u32 pane, u32 id) {
    void* strings = data_DllBattle_00104BC8.unk_4;
    f_DllBattle_000016B8(&panel->unk_4, panel->unk_E0, pane, strings, id);
}

static void ShowType(Unk_MoveInfoPanel* panel, u32 kind) {
    ShowKind(panel, kind);
    Unk_KindNames names = data_DllBattle_000DB1DC;
    ShowText(panel, 0x2E, names.ids[kind]);
}

extern "C" void f_DllBattle_000A3EFC(Unk_MoveInfoPanel* panel) {
    Unk_BattlePokemon* user = panel->unk_D4;
    u8 index = panel->unk_D8;
    u16 move = f_DllBattle_00056AF4(user, index);
    ShowName(panel, move);
    f_DllBattle_000582DC(panel, panel->unk_E0, 0x16, f_DllBattle_00000440(move));
    ShowPoints(panel, index);
    ShowType(panel, f_DllBattle_00000860(move));
    ShowPower(panel, move);
    ShowAccuracy(panel, move);
    f_DllBattle_000016B8(&panel->unk_4, panel->unk_E0, 0x28, panel->unk_F4, move);
}
