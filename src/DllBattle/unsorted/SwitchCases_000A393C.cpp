#include "types.h"

// Functions that choose by a `switch` with a jump table. All names are guesses.

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
}

struct Unk_PanelMode2 {
    u8 pad_0[0x120];
    void* unk_120;
    u8 pad_124[0x8];
    u8 unk_12C;
    u8 unk_12D;
};

extern "C" {
void f_DllBattle_000003A8(u32, u32, u32);
}

struct Unk_RowPanel {
    u8 pad_0[0x24];
    u8 unk_24;
    u8 pad_25[0xaf];
    u8 unk_D4;
    u8 pad_D5[0x7];
    u8 unk_DC;
    u8 pad_DD[0x37];
    u8 unk_114;
    u8 pad_115[0x3];
    void* unk_118;
    u8 pad_11C[0x8];
    void* unk_124;
    u8 pad_128[0x6];
    u8 unk_12E;
};

struct Unk_RowEntry {
    u8 pad_0[8];
    void* unk_8;
};

extern "C" {
void f_DllBattle_00001708(void*, u32);
void f_DllBattle_00053140(struct Unk_PanelMode2*, u32, u32);
Unk_RowEntry* f_DllBattle_000530B4(Unk_RowPanel*, u32);
void f_DllBattle_000584D4(void*, void*);
void f_DllBattle_0005BB9C(u32);
}

static inline void SelectRow(Unk_RowPanel* panel, u32 kind) {
    u32 index = 6;
    switch (kind) {
    case 0:
        index = 0;
        break;
    case 1:
        index = 1;
        break;
    case 2:
        index = 2;
        break;
    case 3:
        index = 3;
        break;
    case 4:
        index = 4;
        break;
    case 5:
        index = 5;
        break;
    }
    Unk_RowEntry* row = f_DllBattle_000530B4(panel, index);
    f_DllBattle_00001708(panel->unk_124, index);
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(panel->unk_118, row->unk_8);
}

//! DllBattle:0x000A393C f_DllBattle_000A393C
extern "C" void f_DllBattle_000A393C(Unk_RowPanel* panel) {
    panel->unk_24 = 0;
    u32 kind = panel->unk_D4;
    panel->unk_114 = 6;
    switch (kind) {
    case 0:
        f_DllBattle_00053140(reinterpret_cast<Unk_PanelMode2*>(panel), 0, 10);
        break;
    case 1:
        f_DllBattle_00053140(reinterpret_cast<Unk_PanelMode2*>(panel), 6, 10);
        break;
    }
    panel->unk_12E = 0x32;
    SelectRow(panel, panel->unk_DC);
}
