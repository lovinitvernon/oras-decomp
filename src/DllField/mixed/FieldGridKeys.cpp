#include "types.h"

// Grid keys, load rows and page steps. Names are guesses, but ScrCmd_ ones are the game's.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

struct Unk_Script;
class Unk_Heap;
struct Unk_Info {
    u8 pad_0[0x14];
    s8 unk_14;
    s8 unk_15;
};

struct Unk_InfoMap {
    u8* unk_0;
    u8 pad_4[0x1E0];
    Unk_Info* unk_1E4;
};

struct Unk_InfoHold {
    u8 pad_0[0x1C];
    Unk_InfoMap* unk_1C;
};

struct Unk_InfoBase {
    u8 pad_0[0x60];
    Unk_InfoHold* unk_60;
};

struct Unk_Person {
    u8 pad_0[0x9];
    u8 unk_9;
};

struct Unk_Shown {
    u8 pad_0[0x20];
    bool unk_20;
};

struct Unk_Spawner {
    Unk_Person* unk_0;
    Unk_InfoBase* unk_4;
    u8 pad_8[0x4];
    Unk_Heap* unk_C;
    u8 pad_10[0x4];
    bool unk_14;
};

struct Unk_Sight {
    u8 pad_0[0xE0];
    u8 unk_E0[4];
};

struct Unk_KeyPage {
    u8 pad_0[0x1C];
    Unk_InfoBase* unk_1C;
    u8 pad_20[0x18];
    Unk_Heap* unk_38;
    u8 pad_3C[0xC];
    Unk_Sight* unk_48;
    u8 pad_4C[0x24];
    void* unk_70;
    void* unk_74;
    void* unk_78;
    u8 pad_7C[0x4];
    u8 unk_80;
    u8 pad_81[0x1];
    u8 unk_82;
    u8 unk_83;
    u8 pad_84[0x18];
    bool unk_9C;
    u8 pad_9D[0x3];
    u32 unk_A0;
    u8 pad_A4[0xC];
    u32 unk_B0;
    u32 unk_B4;
    u32 unk_B8;
    u8 pad_BC[0x5];
    s8 unk_C1;
    u8 unk_C2;
    u8 pad_C3[0xD];
    u32 unk_D0;
    u8 pad_D4[0x3C];
    void* unk_110;
};

struct Unk_Grid {
    u8 pad_0[0x8];
    void* unk_8;
    u8 pad_C[0x4];
    u32 unk_10;
    u8 pad_14[0x14];
    u32 unk_28;
    u8 pad_2C[0x3882];
    u8 unk_38AE[10];
    u8 unk_38B8[10];
    u8 pad_38C2[0x14];
    u8 unk_38D6[10];
    u8 pad_38E0[0x3C];
    u8 unk_391C;
};

struct Unk_GridKey {
    u8 pad_0[0x26];
    u16 unk_26;
    u8 pad_28[0x6];
    u16 unk_2E;
    u16 unk_30;
    u8 pad_32[0x6];
    u32 unk_38;
};

struct Unk_LoadRow {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;
    u8 pad_C[0x4];
    s32 unk_10;
};

struct Unk_Hold14 {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_Hold0 {
    void* unk_0;
};

struct Unk_Loads {
    u8 pad_0[0x4];
    Unk_Hold0* unk_4;
    Unk_Hold14* unk_8;
    Unk_LoadRow unk_C[7];
};

struct Unk_Team {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_ContextPart {
    u8 pad_0[0x1C];
    Unk_Team* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_ContextPart* unk_C;
};

struct Unk_Found {
    u8 pad_0[0x34];
    u32 unk_34[6];
};

struct Unk_FoundHold {
    u32 unk_0;
    Unk_Found* unk_4;
};

struct Unk_Row18 {
    u32 unk_0[2];
    u32 unk_8;
    u32 unk_C[3];
};

extern const u32 data_DllField_000FD520[][10];
extern const u32 data_DllField_000FD4A8[][10];
extern const u32 data_DllField_000FD598[][10];
extern Unk_FoundHold data_DllField_00142288;
extern const u32 data_DllField_000F9958[];
extern const Unk_Row18 data_DllField_000F9988[];

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000001F8(u32 a0, void* a1);
void* f_DllField_00089958(void* a0, Unk_InfoBase* a1, u32 a2, u32 a3, void* a4, s32 a5);
void f_DllField_0008A3D8(void* a0, s32 a1);
Unk_Shown* f_DllField_00000570(Unk_Person* a0);
bool f_DllField_00000578(Unk_Person* a0, void* a1);
void f_DllField_00000498(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_00000508(void* a0, u32 a1, u32 a2, u32 a3);
Unk_Context* f_DllField_00001048();
void f_DllField_000002D8(void* a0);
void f_DllField_00001360(void* a0, s32 a1);
void* f_DllField_000004F0(void* a0);
void f_DllField_00001998(void* a0, u32 a1);
bool f_DllField_00001990(void* a0, void* a1);
bool f_DllField_00003B38(void* a0, void* a1);
void* f_DllField_0008886C(void* a0);
u32 f_DllField_00000B28(void* a0);
void* f_DllField_00000B30(void* a0, u32 a1);
bool f_DllField_00000B38(void* a0, u32 a1);
u32 f_DllField_00000F28(void* a0, u32 a1);
void* f_DllField_000057C8(void* a0, const u32* a1, u32 a2, Unk_Heap* a3, u32 a4, u32 a5);
s32 f_DllField_00004338(void* a0);
void f_DllField_000057D0(void* a0, u8 a1, u32 a2);
void f_DllField_000003A0(void* a0, u32 a1);
void f_DllField_00000478(void* a0, void* a1, u32 a2);
s32 f_DllField_0006B670(Unk_KeyPage* a0, s32 a1);
bool f_DllField_0006B570(Unk_KeyPage* a0, s32 a1, s32 a2);
void f_DllField_00000328(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllField_0006C0E4(Unk_KeyPage* a0, u32 a1);
void f_DllField_0006D650(Unk_KeyPage* a0, u32 a1);
}

static void ClearKeys(Unk_KeyPage* page) {
    page->unk_B0 = 0;
    page->unk_B4 = 0;
    page->unk_B8 = 0;
}

static void SetShown(Unk_Shown* part, bool shown) {
    part->unk_20 = shown;
}

static void ShowCell(Unk_Grid* grid, u32 cell) {
    f_DllField_00000498(grid->unk_8, grid->unk_28, cell, 0);
}

static void PlayCell(Unk_Grid* grid, u32 cell) {
    f_DllField_00000508(grid->unk_8, grid->unk_28, cell, 0);
}

static void* NewList(Unk_KeyPage* page, u8* save) {
    void* memory = f_DllField_000001F8(0x38, page->unk_38);
    return memory != 0 ? f_DllField_000057C8(memory, data_DllField_000F9958, 6, page->unk_38, static_cast<u8>(f_DllField_00000F28(save, page->unk_82)), 1) : 0;
}

//! DllField:0x0000AA94 f_DllField_0000AA94
extern "C" void f_DllField_0000AA94(Unk_Grid* grid, Unk_GridKey* key) {
    if (grid->unk_8 != 0 && (key->unk_38 & 0x200000)) {
        u32 index = key->unk_30;
        if (index < 10) {
            ShowCell(grid, data_DllField_000FD520[grid->unk_391C][index]);
            grid->unk_38B8[index] = 0;
            PlayCell(grid, grid->unk_10 * 10 + index + 0x140);
        }
    }
    key->unk_30 = 0;
    key->unk_38 &= ~0x200000;
}

//! DllField:0x0000B118 f_DllField_0000B118
extern "C" void f_DllField_0000B118(Unk_Grid* grid, Unk_GridKey* key) {
    if (grid->unk_8 != 0 && (key->unk_38 & 0x100000)) {
        u32 index = key->unk_2E;
        if (index < 10) {
            ShowCell(grid, data_DllField_000FD4A8[grid->unk_391C][index]);
            grid->unk_38AE[index] = 0;
            PlayCell(grid, grid->unk_10 * 10 + index + 0x122);
        }
    }
    key->unk_2E = 0;
    key->unk_38 &= ~0x100000;
}

//! DllField:0x0000C710 f_DllField_0000C710
extern "C" void f_DllField_0000C710(Unk_Grid* grid, Unk_GridKey* key) {
    if (grid->unk_8 != 0 && (key->unk_38 & 0x8000000)) {
        u32 index = key->unk_26;
        if (index < 10) {
            ShowCell(grid, data_DllField_000FD598[grid->unk_391C][index]);
            PlayCell(grid, grid->unk_10 * 10 + index + 0x19A);
            grid->unk_38D6[index] = 0;
        }
    }
    key->unk_26 = 0;
    key->unk_38 &= ~0x8000000;
}

//! DllField:0x00026E28 f_DllField_00026E28 set=fpreg
extern "C" bool f_DllField_00026E28(Unk_Spawner* spawner, u32 a1, u32 a2, void* a3) {
    if (spawner->unk_0->unk_9 == 0) {
        Unk_Info* info = spawner->unk_4->unk_60->unk_1C->unk_1E4;
        void* memory = f_DllField_000001F8(0x128, spawner->unk_C);
        void* made = memory != 0 ? f_DllField_00089958(memory, spawner->unk_4, a1, a2, a3, info->unk_15) : 0;
        f_DllField_0008A3D8(made, info->unk_14);
        SetShown(f_DllField_00000570(spawner->unk_0), true);
        spawner->unk_14 = true;
        if (f_DllField_00000578(spawner->unk_0, made)) {
            return true;
        }
    }
    return false;
}

//! DllField:0x0005EBC8 ScrCmd_PokeIconsIsLoaded
extern "C" u32 ScrCmd_PokeIconsIsLoaded(Unk_Script* script, const s32* args) {
    Unk_ContextPart* part = f_DllField_00001048()->unk_C;
    void* files = f_DllField_0008886C(part->unk_48);
    if (data_DllField_00142288.unk_4 == 0) {
        f_DllField_00000330(0, 0, 0);
    }
    Unk_Found* found = data_DllField_00142288.unk_4;
    void* team = part->unk_1C->unk_14;
    u32 all = 1;
    u32 count = f_DllField_00000B28(team);
    u32 row = 0;
    for (u32 i = 0; i < count; ++i) {
        if (!f_DllField_00000B38(f_DllField_00000B30(team, i), 2)) {
            if (!f_DllField_00001990(files, &found->unk_34[row])) {
                all = 0;
            }
            ++row;
        }
    }
    return all;
}

//! DllField:0x00073A60 f_DllField_00073A60 set=fpreg
extern "C" void f_DllField_00073A60(Unk_Loads* loads, u32 id, u32 kind) {
    for (u32 i = 0; i < 7; ++i) {
        if (loads->unk_C[i].unk_0 == id && loads->unk_C[i].unk_4 == kind) {
            if (loads->unk_C[i].unk_10 != -1) {
                f_DllField_00001360(loads->unk_4->unk_0, loads->unk_C[i].unk_10);
                loads->unk_C[i].unk_10 = -1;
            }
            if (loads->unk_C[i].unk_8 != 0) {
                f_DllField_000002D8(loads->unk_C[i].unk_8);
                loads->unk_C[i].unk_8 = 0;
                f_DllField_00001998(f_DllField_000004F0(loads->unk_8->unk_14), loads->unk_C[i].unk_0);
            }
            loads->unk_C[i].unk_0 = -1;
            return;
        }
    }
}

//! DllField:0x00073AF8 f_DllField_00073AF8 set=fpreg
extern "C" bool f_DllField_00073AF8(Unk_Loads* loads, u32 id, u32 kind) {
    void* files = f_DllField_000004F0(loads->unk_8->unk_14);
    for (u32 i = 0; i < 7; ++i) {
        if (loads->unk_C[i].unk_0 == id && loads->unk_C[i].unk_4 == kind) {
            if (f_DllField_00001990(files, &loads->unk_C[i].unk_8) || f_DllField_00003B38(files, &loads->unk_C[i].unk_8)) {
                break;
            }
            return true;
        }
    }
    return false;
}

//! DllField:0x000CE398 f_DllField_000CE398 set=fpreg
extern "C" u32 f_DllField_000CE398(Unk_KeyPage* page) {
    u8* save = page->unk_1C->unk_60->unk_1C->unk_0 + 0x16AB8;
    page->unk_78 = NewList(page, save);
    for (s32 i = f_DllField_00004338(save); i < 6; ++i) {
        f_DllField_000057D0(page->unk_78, i, 0);
    }
    f_DllField_000003A0(page->unk_110, 1);
    f_DllField_00000478(page->unk_110, page->unk_70, data_DllField_000F9988[page->unk_82].unk_8);
    page->unk_83 = 0;
    return 0x2C;
}

//! DllField:0x000CED3C f_DllField_000CED3C
extern "C" u32 f_DllField_000CED3C(Unk_KeyPage* page) {
    ClearKeys(page);
    if (page->unk_C1 != -1) {
        if (!f_DllField_0006B570(page, f_DllField_0006B670(page, 1), 1)) {
            return 0x2F;
        }
        f_DllField_00000328(0x60005, 0, -1, 0);
        f_DllField_0006C0E4(page, 0x73);
        f_DllField_0006D650(page, page->unk_80);
        page->unk_C2 = 0;
        page->unk_D0 = 0;
        page->unk_A0 = 0;
        return 0x30;
    }
    if (!f_DllField_0006B570(page, f_DllField_0006B670(page, -1), -1)) {
        return 0x2F;
    }
    f_DllField_00000328(0x60005, 0, -1, 0);
    f_DllField_0006C0E4(page, 0x74);
    f_DllField_0006D650(page, page->unk_80);
    page->unk_C2 = 0;
    page->unk_D0 = 0;
    page->unk_A0 = 0;
    return 0x30;
}
