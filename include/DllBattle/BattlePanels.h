#ifndef DLLBATTLE_BATTLEPANELS_H
#define DLLBATTLE_BATTLEPANELS_H

#include "DllBattle/EventHandlers.h"

// The battle's bottom-screen panels that show pokemon and moves. A panel has one or more layouts; a function
// that shows something takes the layout and the number of a pane in it. Every class and field name is a guess.

struct Unk_String {
    u32 unk_0[5];
};

// the picture of a pokemon that a panel shows
struct Unk_PanelIcon {
    u16 species;
    u8 form;
    u8 gender;
    u8 unk_4;
    s8 unk_5;
    u32 unk_8;
};

struct Unk_Panel {
    void* unk_0;
    void* unk_4;  // the texts
    u8 unk_8[4];
    void* heap;
    u8 unk_10[8];
    void* unk_18;
    void* unk_1C;  // the pictures
    u8 unk_20[8];
    u32 images[4];
    void* unk_38;
    Unk_PanelIcon icons[6];
    u8 unk_84[0x50];
};

// The panels that show one pokemon differ in where the pokemon and the layout are.
struct Unk_PanelF4 : Unk_Panel {
    u8 unk_D4[0xc];
    void* unk_E0;  // the layout
    u8 unk_E4[0x10];
    BattlePokemon* unk_F4;
};

struct Unk_PanelDC : Unk_Panel {
    BattlePokemon* unk_D4;
    u8 unk_D8[4];
    void* unk_DC;  // the layout
};

struct Unk_PanelE0 : Unk_Panel {
    BattlePokemon* unk_D4;
    u8 unk_D8[8];
    void* unk_E0;  // the layout
};

struct Unk_PanelE8 : Unk_Panel {
    BattlePokemon* unk_D4;
    u8 unk_D8[4];
    u8 unk_DC;  // which name of the table it shows
    u8 unk_DD[0xb];
    void* unk_E8;  // the layout
};

struct Unk_PanelEC : Unk_Panel {
    u8 unk_D4[0x18];
    void* unk_EC;  // the layout
};

// the panes of one pokemon in a panel that shows several
struct Unk_PanelRow {
    u32 unk_0;   // all of it
    u32 unk_4;   // the picture
    u32 unk_8;   // the held item
    u8 unk_C;    // the HP bar
    u32 unk_10;  // the condition
    u32 unk_14;
    u32 unk_18;
};

struct Unk_Client {
    virtual void* v0();
};

struct Unk_MovePanel {
    Unk_Client* Client() const {
        if (unk_20 == 0) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        return unk_20;
    }

    void* unk_0;
    u8 unk_4[0x1c];
    Unk_Client* unk_20;
    u8 unk_24[0xb5];
    u8 unk_D9;
    u8 unk_DA;  // the pokemon
    u8 unk_DB[0xb];
    u8 unk_E6;
    u8 unk_E7[0x15];
    void* unk_FC;
};

extern "C" {
u32 f_DllBattle_00000508(void*, u32);
u32 f_DllBattle_00000850(void* data, u32 value);
u32 f_DllBattle_000009F8(u32 value, u32 max, u32 scale);
void f_DllBattle_00000A00(void* data, void* text);
u32 f_DllBattle_00000A08(void* data);
void* f_DllBattle_00001020(void* layout, u32 pane);
void f_DllBattle_000015E8(void*, void* layout, u32 pane);  // hides a pane
void f_DllBattle_000015F8(void*, void* layout, u32 pane);  // shows it
void* f_DllBattle_00001618(void*, u32 index);              // a text buffer
void f_DllBattle_00001658(void*, void* layout, u32 pane, void* text);
void f_DllBattle_00001668(Unk_String* string, u32, u32);
u32 f_DllBattle_000016A0(void* data);
u32 f_DllBattle_000016A8(void* data);
void f_DllBattle_000016B0(void*, void* layout, u32 pane, u32 shown);
void f_DllBattle_000016B8(void*, void* layout, u32 pane, void* strings, u32 id);
bool f_DllBattle_000016D0(void*);
void f_DllBattle_000016E8(void*, void* layout, u32 bar, u32, u32);
void f_DllBattle_000016F8(void*, void* layout, u32 bar, u32 value);
void f_DllBattle_00001700(void*, void* layout, u32 bar, u32);
void f_DllBattle_0005811C(Unk_Panel* panel, void* layout, u32, u32, u32);
void f_DllBattle_00058200(Unk_Panel* panel, void* layout, u32 pane, u32 status);
void f_DllBattle_00058278(Unk_Panel* panel, void* layout, u32 pane);
void f_DllBattle_000582DC(Unk_Panel* panel, void* layout, u32 pane, u32 value);
void f_DllBattle_00058344(Unk_Panel* panel, void* layout, u32 pane, u32 level, u32 hidden);
void f_DllBattle_000583B8(Unk_Panel* panel, u32 index, void* layout, u32 pane, void* data);
BattlePokemon* f_DllBattle_00061A04(void*, u8 pokemon);
void f_DllBattle_00064AAC(void* pane, u32, Unk_String* string);
}

#endif
